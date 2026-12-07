/*
 * XREFs of ?PerformDelayedInitialization@FullScreenPositioner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall FullScreenPositioner::PerformDelayedInitialization(FullScreenPositioner *this)
{
  void **v1; // rbx
  HRESULT Service; // eax
  __int64 v4; // r9
  bool v5; // bl
  unsigned __int32 v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = (void **)((char *)this + 184);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 23);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              v1);
  v5 = 0;
  v6 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      296LL,
      (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)Service);
    return v6;
  }
  else
  {
    v9 = 0;
    v10 = 0;
    if ( (int)wil::wnf_query_nothrow<int>(&WNF_TMCN_ISTABLETMODE, &v9, &v10, v4) >= 0 )
    {
      if ( v10 )
      {
        v5 = v9 != 0;
      }
    }
    *((_BYTE *)this + 360) = v5;
    return 0LL;
  }
}
