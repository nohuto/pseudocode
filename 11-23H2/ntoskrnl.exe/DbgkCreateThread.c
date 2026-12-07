/*
 * XREFs of DbgkCreateThread
 * Callers:
 *     PspNotifyThreadCreation
 * Callees:
 *     __security_check_cookie
 *     DbgkpPostModuleMessages
 *     DbgkpSectionToFileHandle
 *     DbgkpSendApiMessage
 *     DbgkSendSystemDllMessages
 *     memset
 *     MiReferenceControlAreaFileWithTag
 *     MiSectionControlArea
 *     ObCloseHandle
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     PsCallImageNotifyRoutines
 *     PspReferenceSystemDll
 *     PsQuerySystemDllInfo
 *     PsReferenceProcessFilePointer
 *     PsWow64GetProcessNtdllType
 *     RtlImageNtHeader
 */

void __fastcall DbgkCreateThread(_QWORD *a1)
{
  __int64 v2; // rdi
  signed __int32 v3; // eax
  char v4; // r12
  PIMAGE_NT_HEADERS v5; // rax
  int i; // esi
  unsigned __int16 *SystemDllInfo; // rax
  unsigned __int16 *v8; // r15
  PIMAGE_NT_HEADERS v9; // rax
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rax
  void *v12; // rax
  __int16 v13; // ax
  char v14; // al
  PIMAGE_NT_HEADERS v15; // rax
  char v16; // [rsp+20h] [rbp-1A8h]
  PVOID Object; // [rsp+28h] [rbp-1A0h] BYREF
  signed __int32 v18; // [rsp+30h] [rbp-198h]
  __int64 v19; // [rsp+38h] [rbp-190h]
  _QWORD *v20; // [rsp+40h] [rbp-188h]
  __int128 v21; // [rsp+48h] [rbp-180h] BYREF
  __int128 v22; // [rsp+58h] [rbp-170h]
  __int128 v23; // [rsp+68h] [rbp-160h]
  __int64 v24; // [rsp+78h] [rbp-150h]
  _QWORD *v25; // [rsp+80h] [rbp-148h]
  unsigned __int16 *v26; // [rsp+88h] [rbp-140h]
  _QWORD v27[34]; // [rsp+90h] [rbp-138h] BYREF

  v20 = a1;
  memset(v27, 0, sizeof(v27));
  v2 = a1[23];
  v19 = v2;
  v25 = (_QWORD *)(v2 + 1408);
  if ( !*(_QWORD *)(v2 + 1408)
    || ((v13 = *(_WORD *)(v2 + 2412), v13 == 332) || v13 == 452 ? (v14 = 1) : (v14 = 0), v16 = 1, !v14) )
  {
    v16 = 0;
  }
  _m_prefetchw((const void *)(v2 + 1124));
  v3 = _InterlockedOr((volatile signed __int32 *)(v2 + 1124), 0x400001u);
  v4 = v3;
  v18 = v3;
  if ( (v3 & 0x400000) == 0 && ((PspNotifyEnableMask & 1) != 0 || (PerfGlobalGroupMask[0] & 4) != 0) )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Object = 0LL;
    BYTE8(v21) = 3;
    *(_QWORD *)&v22 = *(_QWORD *)(v2 + 1312);
    *(_QWORD *)&v23 = 0LL;
    v5 = RtlImageNtHeader((PVOID)v22);
    if ( v5 )
    {
      *(_QWORD *)&v23 = v5->OptionalHeader.SizeOfImage;
    }
    DWORD2(v22) = 0;
    DWORD2(v23) = 0;
    PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)v2, (unsigned __int64 *)&Object);
    PsCallImageNotifyRoutines(*(unsigned __int16 **)(v2 + 1472), v2, (__int64)&v21, (__int64)Object);
    ObfDereferenceObject(Object);
    for ( i = 0; ; ++i )
    {
      LODWORD(Object) = i;
      if ( i >= 7 )
      {
        break;
      }
      SystemDllInfo = (unsigned __int16 *)PsQuerySystemDllInfo(i);
      v8 = SystemDllInfo;
      v26 = SystemDllInfo;
      if ( SystemDllInfo
        && (i <= 0 || (*(_DWORD *)SystemDllInfo & 8) != 0 && *v25 && i == (unsigned int)PsWow64GetProcessNtdllType(v2)) )
      {
        DWORD2(v21) = 3;
        *(_QWORD *)&v22 = *((_QWORD *)v8 + 3);
        *(_QWORD *)&v23 = 0LL;
        v9 = RtlImageNtHeader(*((PVOID *)v8 + 3));
        if ( v9 )
        {
          *(_QWORD *)&v23 = v9->OptionalHeader.SizeOfImage;
        }
        DWORD2(v22) = 0;
        DWORD2(v23) = 0;
        v10 = PspReferenceSystemDll(*((_QWORD *)v8 - 1));
        v11 = MiSectionControlArea(v10);
        v12 = (void *)MiReferenceControlAreaFileWithTag(v11, 0x746C6644u);
        Object = v12;
        if ( v10 )
        {
          ObFastDereferenceObject(*((signed __int64 **)v8 - 1), v10, 0x64537350u);
          v12 = Object;
        }
        PsCallImageNotifyRoutines(v8 + 4, v2, (__int64)&v21, (__int64)v12);
        ObfDereferenceObject(Object);
      }
    }
  }
  if ( *(_QWORD *)(v2 + 1400) )
  {
    if ( (v4 & 1) != 0 )
    {
      if ( (a1[172] & 4) == 0 )
      {
        memset(v27, 0, 0x40uLL);
        v27[7] = a1[164];
        v27[0] = 0x800400018LL;
        LODWORD(v27[5]) = 1;
        DbgkpSendApiMessage((_KPROCESS *)v2, 1, (__int64)v27);
      }
    }
    else
    {
      memset(v27, 0, 0x60uLL);
      v27[7] = DbgkpSectionToFileHandle(*(_QWORD *)(v2 + 1304));
      v27[8] = *(_QWORD *)(v2 + 1312);
      v27[11] = 0LL;
      v27[9] = 0LL;
      v15 = RtlImageNtHeader(*(PVOID *)(v2 + 1312));
      if ( v15 )
      {
        if ( v16 )
        {
          v27[11] = v15->OptionalHeader.AddressOfEntryPoint + HIDWORD(v15->OptionalHeader.ImageBase);
        }
        else
        {
          v27[11] = v15->OptionalHeader.ImageBase + v15->OptionalHeader.AddressOfEntryPoint;
        }
        v27[9] = *(_QWORD *)&v15->FileHeader.PointerToSymbolTable;
      }
      v27[0] = 0x800600038LL;
      LODWORD(v27[5]) = 2;
      DbgkpSendApiMessage((_KPROCESS *)v2, 0, (__int64)v27);
      if ( v27[7] )
      {
        ObCloseHandle((HANDLE)v27[7], 0);
      }
      DbgkSendSystemDllMessages(0LL, 0LL, v27);
    }
    if ( (*((_DWORD *)a1 + 345) & 0x10) != 0 )
    {
      DbgkpPostModuleMessages((_KPROCESS *)v2, (char *)a1, 0LL);
    }
  }
}
