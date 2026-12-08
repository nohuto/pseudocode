/*
 * XREFs of ?GetUsersFilesDescription@@YAJPEBG0PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control[2].Logger,
          0x4Fu,
          (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
          -2147467259);
      }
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
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control[2].Logger,
            0x4Eu,
            (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids,
            -2147467259);
        }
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
