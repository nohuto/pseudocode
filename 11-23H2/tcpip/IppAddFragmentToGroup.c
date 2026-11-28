/*
 * XREFs of IppAddFragmentToGroup @ 0x1C01A0BD0
 * Callers:
 *     IppGroupFragments @ 0x1C01A17D8 (IppGroupFragments.c)
 *     IppGroupFragmentsForIpsnpi @ 0x1C01A1BF4 (IppGroupFragmentsForIpsnpi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppCheckReassemblyQuota @ 0x1C019C448 (IppCheckReassemblyQuota.c)
 *     IppCreateAndInsertFragmentIntoGroup @ 0x1C01A0E24 (IppCreateAndInsertFragmentIntoGroup.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C01A1310 (IppFindOrCreateGroupForFragment.c)
 *     IPsecVerifyFragment @ 0x1C01A40BC (IPsecVerifyFragment.c)
 */

__int64 __fastcall IppAddFragmentToGroup(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        _BYTE *a8,
        __int64 *a9,
        _BYTE *a10,
        KIRQL *a11,
        _DWORD *a12)
{
  _BYTE *v12; // r12
  _BYTE *v14; // rbx
  __int64 *v15; // rsi
  _DWORD *v16; // rdi
  int v17; // r13d
  unsigned __int8 (__fastcall *v18)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *); // rax
  bool v20; // zf
  KIRQL *v21; // r15
  int GroupForFragment; // ebx
  __int64 v23; // rdx
  int v24; // eax
  KIRQL v25; // r8
  int v26; // [rsp+68h] [rbp-29h] BYREF
  int v27; // [rsp+6Ch] [rbp-25h] BYREF
  int v28; // [rsp+70h] [rbp-21h] BYREF
  void *v29; // [rsp+78h] [rbp-19h] BYREF
  void *Src; // [rsp+80h] [rbp-11h] BYREF
  int v31[16]; // [rsp+88h] [rbp-9h]
  int v32; // [rsp+D8h] [rbp+47h] BYREF
  _QWORD *v33; // [rsp+E0h] [rbp+4Fh]
  __int64 v34; // [rsp+F0h] [rbp+5Fh]

  v34 = a4;
  v33 = a2;
  v12 = a10;
  v14 = a8;
  v15 = a9;
  v16 = a12;
  v17 = a3;
  *(_QWORD *)v31 = *a2;
  v18 = *(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *))(a1 + 216);
  Src = 0LL;
  v29 = 0LL;
  v28 = 0;
  v32 = 0;
  v26 = 0;
  v27 = 0;
  *a8 = 0;
  *v15 = 0LL;
  *v12 = 0;
  *v16 = 16;
  if ( !v18(a1, a3, a4, &Src, &v29, &v28, &v32, &v26, &v27) )
    return 0LL;
  v20 = v27 == -1;
  *v14 = 1;
  LOBYTE(a10) = !v20;
  *v16 = 16;
  if ( !*(_DWORD *)(a1 + 22428) )
  {
    *v16 = 1;
    return (unsigned int)-1073741285;
  }
  if ( !v26 )
  {
    *v16 = 9;
    return (unsigned int)-1073741285;
  }
  if ( (unsigned int)(v32 + v26) > 0xFFFF )
  {
    *v16 = 5;
    return (unsigned int)-1073741285;
  }
  v21 = a11;
  GroupForFragment = IppFindOrCreateGroupForFragment(
                       a1,
                       v31[0],
                       v17,
                       v34,
                       Src,
                       v29,
                       v28,
                       a5,
                       a6,
                       (__int64)v15,
                       (__int64)a11,
                       (__int64)v16);
  if ( GroupForFragment >= 0 )
  {
    if ( !a7
      || (int)IPsecVerifyFragment(*(_DWORD *)v15 + 176, v17, *(_DWORD *)(a1 + 24), (_DWORD)Src, (__int64)v29) >= 0 )
    {
      GroupForFragment = IppCreateAndInsertFragmentIntoGroup(
                           a1,
                           (int)v33,
                           v17,
                           v26,
                           v32,
                           (char)a10,
                           *v15,
                           *v21,
                           (__int64)v16);
      if ( GroupForFragment >= 0 )
      {
        v23 = *v15;
        v24 = *(_DWORD *)(*v15 + 120);
        if ( v24 == -1 || v24 != *(_DWORD *)(v23 + 124) )
        {
          v25 = *v21;
          *v12 = 0;
          IppCheckReassemblyQuota((PKSPIN_LOCK)(a1 + 22320), v23, v25);
        }
        else
        {
          *v12 = 1;
        }
      }
      return (unsigned int)GroupForFragment;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*v15 + 48), *v21);
    *v16 = 8;
    return (unsigned int)-1073741285;
  }
  return (unsigned int)GroupForFragment;
}
