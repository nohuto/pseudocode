/*
 * XREFs of ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x1800FCA70
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FEB80 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsPathInLibrary(
        const unsigned __int16 *a1,
        struct IShellLibrary *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  unsigned __int8 *v6; // r14
  int v7; // edi
  unsigned int i; // esi
  bool v9; // bl
  __int64 v10; // rax
  unsigned __int8 *v11; // rcx
  __int64 v12; // rcx
  LPVOID pv; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v15 = a3;
  v6 = a5;
  *a5 = 0;
  v16 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellLibrary *, __int64, GUID *, __int64 *))a2->lpVtbl->GetFolders)(
         a2,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v16);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
    for ( i = 0; v7 >= 0; ++i )
    {
      if ( *v6 || i >= v15 )
        break;
      a5 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 **))(*(_QWORD *)v16 + 64LL))(v16, i, &a5);
      if ( v7 >= 0 )
      {
        v9 = 0;
        v10 = *(_QWORD *)a5;
        pv = 0LL;
        if ( (*(int (__fastcall **)(unsigned __int8 *, __int64, LPVOID *))(v10 + 40))(a5, 2147844096LL, &pv) >= 0 )
          v9 = (PathComparePaths(pv, a1) & 2) != 0;
        if ( pv )
          CoTaskMemFree(pv);
        *v6 = v9;
      }
      v11 = a5;
      if ( a5 )
      {
        a5 = 0LL;
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
