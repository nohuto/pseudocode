/*
 * XREFs of ?PushHoverPointer@CHoverPointerSource@@UEAAJAEBUD2D_POINT_2F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CHoverPointerSource::PushHoverPointer(struct D2D_POINT_2F *this, const struct D2D_POINT_2F *a2)
{
  int v2; // edi
  struct IMessageCallSendHost *v5; // rbx
  CComposition *v6; // rdi
  signed __int32 ManipulationManager; // eax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // [rsp+20h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  struct CManipulationManager *v12; // [rsp+80h] [rbp+30h] BYREF
  struct IMessageCallSendHost *v13; // [rsp+88h] [rbp+38h] BYREF
  struct D2D_POINT_2F v14; // [rsp+90h] [rbp+40h] BYREF
  struct D2D_POINT_2F *v15; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  if ( this[9].x == a2->x && this[9].y == a2->y )
  {
    return (unsigned int)v2;
  }
  this[9] = *a2;
  if ( !CMit::s_pMessageSession )
  {
    goto LABEL_15;
  }
  v5 = CMit::s_pMessageCallSendHost;
  if ( !CMit::s_pMessageCallSendHost )
  {
    if ( (int)CoreUICallCreateEndpointHost(
                (__int64)CMit::s_pMessageSession,
                (__int64)&CMit::s_pMessageCallSendHost,
                0LL) < 0 )
    {
      RaiseFailFastException(0LL, 0LL, 0);
    }
LABEL_15:
    v5 = CMit::s_pMessageCallSendHost;
  }
  v13 = v5;
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v13);
  if ( v5 )
  {
    v12 = 0LL;
    v6 = (CComposition *)this[3];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
    ManipulationManager = CComposition::GetManipulationManager(v6, &v12);
    v2 = ManipulationManager;
    if ( ManipulationManager < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, ManipulationManager, 0x49u, 0LL);
    }
    else
    {
      v9 = *((_QWORD *)v12 + 7);
      if ( v9 )
      {
        (*(void (__fastcall **)(struct D2D_POINT_2F *))(*(_QWORD *)&this[1] + 8LL))(this + 1);
        v14 = this[9];
        v15 = this;
        LOWORD(v10) = 4;
        v11 = v9;
        v2 = CoreUICallSend((__int64)v5, (__int64)&v11, 1LL, 12LL, v10, (__int64)&unk_18033C078, (__int64)&v15, &v14);
        if ( v2 < 0 )
        {
          (*(void (__fastcall **)(struct D2D_POINT_2F *))(*(_QWORD *)&this[1] + 16LL))(this + 1);
        }
      }
      else
      {
        v2 = -2147467259;
        MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x80004005, 0x4Au, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v2;
}
