/*
 * XREFs of ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180401EC0
 * Callers:
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x1804020D4 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 */

__int64 __fastcall GetUsersFilesDescription(
        LPCWCH lpString2,
        LPCWCH a2,
        struct IObjectCollection *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH v11; // [rsp+48h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF

  v8 = -2147467259;
  *a5 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(a3, &v13) >= 0 && v13 )
  {
    if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a3->lpVtbl->GetAt)(
           a3,
           0LL,
           &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           &v10) < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x4Fu,
          (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
          -2147467259);
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPCWCH *, _QWORD, LPCWCH *))(*(_QWORD *)v10 + 24LL))(
             v10,
             0LL,
             0LL,
             &v11,
             0LL,
             &lpString1) < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x4Eu,
            (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
            -2147467259);
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2
          && (!a2 || CompareStringOrdinal(v11, -1, a2, -1, 1) == 2) )
        {
          v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
                 v10,
                 &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                 a5);
        }
        CoTaskMemFree((LPVOID)v11);
        CoTaskMemFree((LPVOID)lpString1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v8;
}
