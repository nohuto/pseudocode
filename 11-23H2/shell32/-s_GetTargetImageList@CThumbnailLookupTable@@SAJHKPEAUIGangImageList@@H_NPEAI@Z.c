/*
 * XREFs of ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x1803594D4
 * Callers:
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1801B07E6 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x180357894 (-GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::s_GetTargetImageList(
        unsigned int a1,
        unsigned int a2,
        struct IGangImageList *a3,
        int a4,
        bool a5,
        unsigned int *a6)
{
  int v9; // ebx
  int v10; // esi
  unsigned int *v11; // r14
  bool v12; // di
  __int64 v13; // rdx
  int v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v18[4]; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
  *a6 = 0;
  if ( a2 > 2 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IGangImageList *, _QWORD, _QWORD, __int64, _DWORD *))(*(_QWORD *)a3 + 40LL))(
           a3,
           a1,
           0LL,
           3LL,
           v18);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = v18;
      while ( v10 < 3 )
      {
        v12 = 1;
        v13 = *v11;
        if ( (_DWORD)v13 )
        {
          if ( (_DWORD)v13 != a2 - 1 )
            goto LABEL_13;
          v16 = 0LL;
          v9 = (*(__int64 (__fastcall **)(struct IGangImageList *, __int64, GUID *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                 a3,
                 v13,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v16);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v16 + 128LL))(v16, &v15, v17);
            if ( v9 >= 0 )
              v12 = v15 > a4;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
          if ( v12 )
          {
LABEL_13:
            *a6 = v18[v10];
            return (unsigned int)v9;
          }
        }
        ++v10;
        ++v11;
        if ( v9 < 0 )
          return (unsigned int)v9;
      }
    }
  }
  return (unsigned int)v9;
}
