/*
 * XREFs of ?UpdateNumberOfReadersRemoteCache@BamoDataProviderProxyImpl@BamoImpl@@AEAAXXZ
 * Callers:
 *     ?PushStateToPrincipal@BamoDataProviderProxyImpl@BamoImpl@@UEAAXXZ
 *     ?SetNumberOfReaders@BamoDataProviderProxy@@UEAAXI@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSendHost@BaseBamoPeerImpl@BamoImpl@Microsoft@@QEBAPEAUIMessageCallSendHost@@XZ
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 */

void __fastcall BamoImpl::BamoDataProviderProxyImpl::UpdateNumberOfReadersRemoteCache(
        Microsoft::BamoImpl::BaseBamoPeerImpl **this)
{
  struct IMessageCallSendHost *SendHost; // rax
  __int64 v3; // rax
  unsigned int *v4; // rcx
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx
  struct IMessageCallSendHost *v8; // rax
  unsigned int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  _QWORD v13[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected((Microsoft::BamoImpl::BamoProxyImpl *)this) )
  {
    if ( *((_BYTE *)this + 31) )
    {
      SendHost = Microsoft::BamoImpl::BaseBamoPeerImpl::GetSendHost(this[2]);
      if ( SendHost )
      {
        v3 = (__int64)SendHost + 56;
      }
      else
      {
        v3 = 72LL;
      }
      *(_BYTE *)v3 = 1;
    }
    v4 = (unsigned int *)this[2];
    v5 = *((_DWORD *)this + 10);
    v6 = *((unsigned int *)this + 6);
    v7 = v4[9];
    v8 = Microsoft::BamoImpl::BaseBamoPeerImpl::GetSendHost((Microsoft::BamoImpl::BaseBamoPeerImpl *)v4);
    LODWORD(v12) = v5;
    LOWORD(v10) = 6;
    v13[0] = v7;
    v13[1] = v6;
    v9 = CoreUICallSend((__int64)v8, (__int64)v13, 2LL, 0LL, v10, (__int64)&unk_180353715, v12);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2018375675 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        11445LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
        (const char *)v9,
        v11);
    }
  }
}
