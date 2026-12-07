/*
 * XREFs of IppAddFragmentToGroup
 * Callers:
 *     IppGroupFragments
 *     IppGroupFragmentsForIpsnpi
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCheckReassemblyQuota
 *     IppCreateAndInsertFragmentIntoGroup
 *     IppFindOrCreateGroupForFragment
 *     IPsecVerifyFragment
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
  void *Src; // [rsp+78h] [rbp-19h] BYREF
  void *b; // [rsp+80h] [rbp-11h] BYREF
  int v31[2]; // [rsp+88h] [rbp-9h]
  int v32; // [rsp+D8h] [rbp+47h] BYREF
  _QWORD *v33; // [rsp+E0h] [rbp+4Fh]
  __int64 v34; // [rsp+F0h] [rbp+5Fh]

  v34 = a4;
  v33 = a2;
  v12 = a10;
  v14 = a8;
  v15 = a9;
  v16 = a12;
  *(_QWORD *)v31 = *a2;
  v18 = *(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *))(a1 + 216);
  b = 0LL;
  Src = 0LL;
  v28 = 0;
  v32 = 0;
  v26 = 0;
  v27 = 0;
  *a8 = 0;
  *v15 = 0LL;
  *v12 = 0;
  *v16 = 16;
  if ( !v18(a1, a3, a4, &b, &Src, &v28, &v32, &v26, &v27) )
  {
    return 0LL;
  }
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
  GroupForFragment = IppFindOrCreateGroupForFragment(a1, *(__int64 *)v31, a3, v34, b, Src, v28, a5, a6, v15, a11, v16);
  if ( GroupForFragment >= 0 )
  {
    if ( !a7
      || (int)IPsecVerifyFragment(
                (__int64 *)(*v15 + 176),
                a3,
                *(_DWORD *)(a1 + 24),
                (unsigned int *)b,
                (unsigned int *)Src) >= 0 )
    {
      GroupForFragment = IppCreateAndInsertFragmentIntoGroup(a1, (__int64)v33, a3, v26, v32, (char)a10, *v15, *v21, v16);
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
