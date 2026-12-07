/*
 * XREFs of MmCreatePeb
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     KeQueryGroupAffinity
 *     KeQueryGroupMaskProcess
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MiCreatePebOrTeb
 *     MiInitializeWowPeb
 *     MmGetSessionId
 *     MmMapViewOfSection
 *     PsGetCurrentServerSiloGlobals
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 */

__int64 __fastcall MmCreatePeb(__int64 a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // eax
  _KPROCESS *v10; // rcx
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // r9
  _WORD *CurrentServerSiloGlobals; // rax
  void *v15; // rsi
  int MajorSubsystemVersion; // r15d
  __int16 v17; // r14
  char v18; // bl
  PIMAGE_NT_HEADERS v19; // rdi
  __int16 Characteristics; // r12
  _WORD *v21; // rax
  _WORD *v22; // rcx
  int Subsystem; // esi
  unsigned int Win32VersionValue; // edx
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // rbx
  int v30; // edi
  char v31; // di
  char v32; // di
  __int64 v33; // rbx
  USHORT v34; // [rsp+58h] [rbp-160h]
  _IMAGE_NT_HEADERS64 *v36; // [rsp+68h] [rbp-150h]
  _QWORD v37[18]; // [rsp+70h] [rbp-148h] BYREF
  __int64 v38; // [rsp+100h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+108h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+110h] [rbp-A8h] BYREF
  ULONG Size; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+120h] [rbp-98h] BYREF
  _WORD *v43; // [rsp+128h] [rbp-90h]
  __int64 v44; // [rsp+130h] [rbp-88h]
  void *v45; // [rsp+138h] [rbp-80h]
  unsigned __int64 *v46; // [rsp+140h] [rbp-78h]
  __int64 v47[6]; // [rsp+148h] [rbp-70h] BYREF

  v46 = a3;
  v6 = a1;
  v44 = a1;
  v40 = 0LL;
  memset(v47, 0, sizeof(v47));
  memset(v37, 0, sizeof(v37));
  *(_OWORD *)a4 = 0LL;
  _BitScanForward(&v9, KeQueryGroupMaskProcess(v6, v7, v8));
  v34 = v9;
  *(_WORD *)(a4 + 8) = v9;
  KiStackAttachProcess(v10, 0, (__int64)v47);
  v39 = 0LL;
  v38 = 0LL;
  v42 = 0LL;
  v12 = MmMapViewOfSection(
          ExLeapSecondDataSectionPointer,
          v6,
          &v39,
          0LL,
          0LL,
          (unsigned int *)&v38,
          &v42,
          1,
          5242880,
          2);
  if ( v12 < 0 || (v12 = MiCreatePebOrTeb(0, v11, &v40, v13), v12 < 0) )
  {
    KiUnstackDetachProcess(v47, 0);
    return (unsigned int)v12;
  }
  else
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v15 = *(void **)(v6 + 1312);
    v45 = v15;
    MajorSubsystemVersion = 10;
    *(_QWORD *)((char *)&v37[1] + 4) = 10LL;
    LOWORD(v37[3]) = NtBuildNumber;
    HIDWORD(v37[2]) = 2;
    v17 = CmNtCSDVersion;
    WORD1(v37[3]) = CmNtCSDVersion;
    v37[4] = qword_140D1D208;
    v37[5] = qword_140D1D200;
    v37[6] = __PAIR64__(NtGlobalFlag, KeNumberProcessors_0);
    LODWORD(v37[7]) = NtGlobalFlag2;
    v37[8] = qword_140C65AD0;
    v37[9] = (unsigned int)dword_140D1D1E8;
    v37[10] = qword_140D1D1F8;
    v37[11] = qword_140D1D1F0;
    LOBYTE(v37[12]) = *(_BYTE *)a2;
    BYTE1(v37[12]) = *(_BYTE *)(a2 + 3);
    v37[13] = *(_QWORD *)(a2 + 8);
    v37[14] = v15;
    LOWORD(v37[15]) = CurrentServerSiloGlobals[532];
    WORD1(v37[15]) = CurrentServerSiloGlobals[564];
    if ( *((_QWORD *)CurrentServerSiloGlobals + 154) )
    {
      WORD2(v37[15]) = 1701;
    }
    else
    {
      WORD2(v37[15]) = 0;
    }
    if ( *(_QWORD *)(v6 + 1368) )
    {
      HIDWORD(v37[7]) = MmGetSessionId(v6);
    }
    else
    {
      HIDWORD(v37[7]) = 0;
    }
    v37[16] = v39;
    LODWORD(v37[17]) = 0;
    v18 = 0;
    if ( (*(_BYTE *)(v6 + 992) & 1) != 0 )
    {
      Subsystem = 3;
      LODWORD(v37[0]) = 3;
      Characteristics = 34;
      *(_QWORD *)((char *)v37 + 4) = 10LL;
      v19 = 0LL;
      v36 = 0LL;
      v26 = (__int64 *)a4;
    }
    else
    {
      v19 = RtlImageNtHeader(v15);
      v36 = v19;
      Characteristics = v19->FileHeader.Characteristics;
      v21 = RtlImageDirectoryEntryToData(v15, 1u, 0xAu, &Size);
      v22 = v21;
      v43 = v21;
      if ( v21 )
      {
        if ( ((unsigned __int8)v21 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v22 = v43;
        v17 = WORD1(v37[3]);
        v18 = 0;
      }
      Subsystem = v19->OptionalHeader.Subsystem;
      LODWORD(v37[0]) = Subsystem;
      MajorSubsystemVersion = v19->OptionalHeader.MajorSubsystemVersion;
      HIDWORD(v37[0]) = MajorSubsystemVersion;
      LODWORD(v37[1]) = v19->OptionalHeader.MinorSubsystemVersion;
      Win32VersionValue = v19->OptionalHeader.Win32VersionValue;
      if ( Win32VersionValue )
      {
        if ( v22 )
        {
          if ( v22[38] )
          {
            v17 = v22[38];
          }
          WORD1(v37[3]) = v17;
        }
        HIDWORD(v37[1]) = (unsigned __int8)Win32VersionValue;
        LODWORD(v37[2]) = BYTE1(Win32VersionValue);
        LOWORD(v37[3]) = HIWORD(Win32VersionValue);
        HIDWORD(v37[2]) = (Win32VersionValue ^ 0xBFFFFFFF) >> 30;
      }
      if ( v22 )
      {
        v25 = *((_QWORD *)v22 + 8);
        v26 = (__int64 *)a4;
        *(_QWORD *)a4 = v25;
        v18 = 1;
      }
      else
      {
        v26 = (__int64 *)a4;
      }
    }
    if ( v18 )
    {
      v27 = *v26;
      if ( (v27 & KeQueryGroupAffinity(v34)) != v27 )
      {
        *(_QWORD *)a4 = 0LL;
      }
    }
    if ( (Characteristics & 0x4000) != 0 )
    {
      v31 = _InterlockedExchangeAdd(&dword_140C65ACC, 1u) + 1;
      do
      {
        v32 = v31 & 0x3F;
        v33 = 1LL << v32;
        *(_QWORD *)a4 = 1LL << v32;
        v31 = v32 + 1;
      }
      while ( (KeQueryGroupAffinity(v34) & v33) == 0 );
      v19 = v36;
      v17 = WORD1(v37[3]);
      MajorSubsystemVersion = HIDWORD(v37[0]);
      Subsystem = v37[0];
      v6 = v44;
    }
    v28 = v40;
    *(_QWORD *)(v40 + 280) = *(_QWORD *)((char *)&v37[1] + 4);
    *(_WORD *)(v28 + 288) = v37[3];
    *(_DWORD *)(v28 + 292) = HIDWORD(v37[2]);
    *(_WORD *)(v28 + 290) = v17;
    *(_QWORD *)(v28 + 200) = v37[4];
    *(_QWORD *)(v28 + 208) = v37[5];
    *(_DWORD *)(v28 + 184) = KeNumberProcessors_0;
    *(_DWORD *)(v28 + 188) = NtGlobalFlag;
    *(_DWORD *)(v28 + 1988) = NtGlobalFlag2;
    *(_QWORD *)(v28 + 192) = qword_140C65AD0;
    *(_QWORD *)(v28 + 792) = (unsigned int)dword_140D1D1E8;
    *(_QWORD *)(v28 + 216) = qword_140D1D1F8;
    *(_QWORD *)(v28 + 224) = qword_140D1D1F0;
    *(_DWORD *)(v28 + 704) = HIDWORD(v37[7]);
    *(_DWORD *)(v28 + 296) = Subsystem;
    *(_DWORD *)(v28 + 300) = MajorSubsystemVersion;
    *(_DWORD *)(v28 + 304) = v37[1];
    *(_BYTE *)v28 = v37[12];
    *(_BYTE *)(v28 + 3) = BYTE1(v37[12]);
    *(_QWORD *)(v28 + 8) = v37[13];
    *(_QWORD *)(v28 + 16) = v45;
    *(_DWORD *)(v28 + 844) = v37[15];
    *(_WORD *)(v28 + 848) = WORD2(v37[15]);
    *(_QWORD *)(v28 + 1976) = v37[16];
    *(_DWORD *)(v28 + 1984) = 0;
    if ( *(_QWORD *)(v6 + 1408) && (v30 = MiInitializeWowPeb((__int64)v37, (__int64)v19, v6, a4), v30 < 0) )
    {
      KiUnstackDetachProcess(v47, 0);
      return (unsigned int)v30;
    }
    else
    {
      KiUnstackDetachProcess(v47, 0);
      *v46 = v28;
      return 0LL;
    }
  }
}
