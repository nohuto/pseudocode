/*
 * XREFs of ??1CDDisplayRenderTarget@@UEAA@XZ
 * Callers:
 *     ??_GCDDisplayRenderTarget@@UEAAPEAXI@Z
 * Callees:
 *     ??1COverlayContext@@QEAA@XZ
 *     ??1CRenderTarget@@MEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?InternalRelease@CMILCOMBaseWeakRef@@IEAAKXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?PubSebiUpdateLevelEventRpc@@YAJPEAXE@Z
 *     McTemplateU0zqq_EventWriteTransfer
 *     PubSebUnregisterRpc
 */

void __fastcall CDDisplayRenderTarget::~CDDisplayRenderTarget(CDDisplayRenderTarget *this)
{
  struct _SEB_RPC_PUBLISH_DATA *v2; // rcx
  char updated; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _SEB_RPC_PUBLISH_DATA *v7; // rcx
  __int64 v8; // rcx
  CResource *v9; // rcx
  char *v10; // rcx

  if ( *((_QWORD *)this + 2331) )
  {
    if ( *((_BYTE *)this + 18640) )
    {
      if ( *((_BYTE *)this + 18641) )
      {
        v2 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 2332);
        if ( v2 )
        {
          PubSebiUpdateLevelEventRpc(v2, 0);
        }
      }
      updated = PubSebiUpdateLevelEventRpc(*((struct _SEB_RPC_PUBLISH_DATA **)this + 2331), 0);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0zqq_EventWriteTransfer(v5, v4, v6, 0, updated);
      }
      *((_BYTE *)this + 18640) = 0;
    }
    PubSebUnregisterRpc(*((struct _SEB_RPC_PUBLISH_DATA **)this + 2331));
    *((_QWORD *)this + 2331) = 0LL;
  }
  v7 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 2332);
  if ( v7 )
  {
    PubSebUnregisterRpc(v7);
    *((_QWORD *)this + 2332) = 0LL;
  }
  FastRegion::CRegion::FreeMemory((void **)this + 2320);
  COverlayContext::~COverlayContext((CDDisplayRenderTarget *)((char *)this + 192));
  v8 = *((_QWORD *)this + 23);
  if ( v8 )
  {
    CMILCOMBaseWeakRef::InternalRelease((CMILCOMBaseWeakRef *)(v8 + 16));
  }
  v9 = (CResource *)*((_QWORD *)this + 22);
  if ( v9 )
  {
    CResource::InternalRelease(v9);
  }
  v10 = (char *)*((_QWORD *)this + 21);
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v10);
  }
  CRenderTarget::~CRenderTarget(this);
}
