/*
 * XREFs of cMapRemoteFonts
 * Callers:
 *     GreAddFontMemResourceEx
 *     NtGdiAddRemoteFontToDC
 * Callees:
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?MmMapViewOfSection@UmfdHostLifeTimeManager@@SAJPEAXPEAPEAX_K2PEAT_LARGE_INTEGER@@PEA_KW4_SECTION_INHERIT@@KK4@Z
 *     memmove
 *     memset_0
 *     Win32CreateSection
 */

__int64 __fastcall cMapRemoteFonts(unsigned __int64 *a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentProcess; // rax
  __int64 v14; // rdx
  char *v15; // rcx
  _DWORD *v17; // r12
  _DWORD *v18; // r15
  __int64 v19; // rax
  _DWORD *v20; // rcx
  _DWORD *v21; // rcx
  _DWORD *v22; // rcx
  ULONG64 v23; // rcx
  ULONG64 v24; // rdx
  _DWORD *v25; // rcx
  _DWORD *v26; // rcx
  unsigned int v27; // r15d
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // r12
  int v31; // ebx
  __int64 v32; // r8
  char *v33; // rbx
  int v34; // ecx
  enum _SECTION_INHERIT v35; // [rsp+30h] [rbp-B8h]
  __int64 v36; // [rsp+38h] [rbp-B0h]
  unsigned int v37; // [rsp+38h] [rbp-B0h]
  __int64 v38; // [rsp+40h] [rbp-A8h]
  unsigned int v39; // [rsp+40h] [rbp-A8h]
  unsigned __int64 *v40; // [rsp+48h] [rbp-A0h]
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  int v42; // [rsp+60h] [rbp-88h]
  void *v43; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp-78h] BYREF
  int v45; // [rsp+78h] [rbp-70h]
  unsigned __int64 v46; // [rsp+80h] [rbp-68h] BYREF
  int v47; // [rsp+88h] [rbp-60h]
  void *v48; // [rsp+90h] [rbp-58h]
  union _LARGE_INTEGER v49; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int64 v50[8]; // [rsp+A8h] [rbp-40h] BYREF

  v6 = a2;
  v47 = a4;
  v45 = 0;
  v7 = *a1;
  v46 = *a1;
  *a1 = 0LL;
  if ( a2 - 12 > 0xFFFFFF4 )
  {
    return 0LL;
  }
  Object = 0LL;
  v43 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  memset_0((void *)a3, 0, 0x80uLL);
  if ( a4 == 1 )
  {
    if ( (v7 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v10 = *(_DWORD *)(v7 + 4);
    if ( v10 > 3 || (unsigned int)v6 > 0x10000000 || v7 < 0x10000 || v7 > (unsigned __int64)MmHighestUserAddress )
    {
      return 0LL;
    }
    if ( !v10 )
    {
      v45 = 1;
      v10 = 2;
    }
  }
  else
  {
    v10 = 1;
  }
  if ( (unsigned int)v6 < ((4 * v10 + 15) & 0xFFFFFFF8) )
  {
    return 0LL;
  }
  v50[0] = v6;
  if ( (int)Win32CreateSection((__int64 *)&Object, v8, v9, (__int64)v50) < 0 )
  {
    return 0LL;
  }
  v49.QuadPart = 0LL;
  v44 = v6;
  CurrentProcess = PsGetCurrentProcess(v12, v11);
  LODWORD(v40) = 4;
  LODWORD(v38) = 0x400000;
  LODWORD(v36) = 2;
  if ( (int)MmMapViewOfSection(
              (__int64)Object,
              CurrentProcess,
              (__int64)&v43,
              0LL,
              v6,
              (__int64)&v49,
              (__int64)&v44,
              v36,
              v38,
              (__int64)v40) < 0 )
  {
LABEL_16:
    ObfDereferenceObject(Object);
    return 0LL;
  }
  v17 = v43;
  v48 = v43;
  v18 = v43;
  if ( (unsigned __int64)v43 > v7 )
  {
    goto LABEL_21;
  }
  v15 = (char *)v43 + v44;
  if ( v7 < (unsigned __int64)v43 + v44 )
  {
LABEL_22:
    v19 = PsGetCurrentProcess(v15, v14);
    MmUnmapViewOfSection(v19, (__int64)v17);
    goto LABEL_16;
  }
  if ( (unsigned __int64)v43 >= v7 )
  {
LABEL_21:
    if ( (unsigned __int64)v43 < v7 + v6 )
    {
      goto LABEL_22;
    }
  }
  if ( a4 == 2 )
  {
    LODWORD(v6) = v6 - 16;
    v43 = (char *)v43 + 16;
    v20 = v17;
    if ( (unsigned __int64)v17 >= MmUserProbeAddress )
    {
      v20 = (_DWORD *)MmUserProbeAddress;
    }
    *v20 = 0;
    v21 = v17 + 1;
    if ( (unsigned __int64)(v17 + 1) >= MmUserProbeAddress )
    {
      v21 = (_DWORD *)MmUserProbeAddress;
    }
    *v21 = v10;
    v22 = v17 + 2;
    if ( (unsigned __int64)(v17 + 2) >= MmUserProbeAddress )
    {
      v22 = (_DWORD *)MmUserProbeAddress;
    }
    *v22 = v6;
    v42 = 1;
  }
  if ( (_DWORD)v6 )
  {
    v23 = v7 + (unsigned int)v6;
    if ( v23 > MmUserProbeAddress || v23 < v7 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  memmove(v43, (const void *)v7, (unsigned int)v6);
  v42 = 1;
  if ( v45 )
  {
    v24 = MmUserProbeAddress;
    v26 = v18;
    if ( (unsigned __int64)v18 >= MmUserProbeAddress )
    {
      v26 = (_DWORD *)MmUserProbeAddress;
    }
    *v26 = 0;
    v25 = v18 + 1;
    if ( (unsigned __int64)(v18 + 1) >= MmUserProbeAddress )
    {
      v25 = (_DWORD *)MmUserProbeAddress;
    }
    *v25 = v10;
    v27 = (4 * v10 + 15) & 0xFFFFFFF8;
  }
  else
  {
    v27 = (4 * v10 + 15) & 0xFFFFFFF8;
  }
  v28 = PsGetCurrentProcess(v25, v24);
  if ( (int)MmUnmapViewOfSection(v28, (__int64)v17) < 0 )
  {
    goto LABEL_16;
  }
  v43 = 0LL;
  v44 = 0LL;
  v49.QuadPart = 0LL;
  v30 = 0LL;
  v46 = 0LL;
  v31 = -1073741823;
  if ( UmfdHostLifeTimeManager::EnsureUmfdHost(v29) )
  {
    v31 = UmfdHostLifeTimeManager::MmMapViewOfSection((__int64)Object, &v43, v32, v44, &v49, &v44, v35, v37, v39, &v46);
    v30 = v46;
  }
  if ( v31 < 0 )
  {
    goto LABEL_16;
  }
  v33 = (char *)v43;
  *(_QWORD *)(a3 + 104) = v43;
  *(_QWORD *)(a3 + 16) = &v33[v27];
  v34 = v6 + 16;
  if ( v47 != 2 )
  {
    v34 = v6;
  }
  *(_DWORD *)(a3 + 24) = v34 - v27;
  *(_QWORD *)(a3 + 88) = v44;
  *(_DWORD *)(a3 + 96) = 0;
  *(_DWORD *)(a3 + 100) = 1;
  *(_QWORD *)(a3 + 32) = Object;
  *(_DWORD *)(a3 + 112) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  *(_QWORD *)(a3 + 72) = v30;
  *a1 = (unsigned __int64)v33;
  return v10;
}
