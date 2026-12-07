/*
 * XREFs of ?ProcessSetCompositionSurface@CWindowNode@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_WINDOWNODE_SETCOMPOSITIONSURFACE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?CreateCompositionSurfaceBitmap@CCompositionSurfaceManager@@QEAAJPEAVCComposition@@PEAXPEAPEAVCCompositionSurfaceBitmap@@@Z
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetFlipExSurface@CWindowNode@@AEAAJPEAVCCompositionSurfaceBitmap@@@Z
 */

__int64 __fastcall CWindowNode::ProcessSetCompositionSurface(
        struct CComposition **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_WINDOWNODE_SETCOMPOSITIONSURFACE *a3)
{
  void *v3; // r8
  CResource *v4; // rbx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // edi
  signed __int32 v9; // eax
  __int64 v10; // rcx
  CResource *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v3 = (void *)*((_QWORD *)a3 + 1);
  v4 = 0LL;
  v12 = 0LL;
  if ( v3 )
  {
    v6 = CCompositionSurfaceManager::CreateCompositionSurfaceBitmap(
           (CCompositionSurfaceManager *)(*((_QWORD *)g_pComposition + 28) + 16LL),
           this[2],
           v3,
           &v12);
    v8 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x2D9u, 0LL);
      v4 = v12;
      goto LABEL_7;
    }
    v4 = v12;
  }
  v9 = CWindowNode::SetFlipExSurface((CWindowNode *)this, v4);
  v8 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x2DCu, 0LL);
  }
LABEL_7:
  if ( v4 )
  {
    CResource::InternalRelease(v4);
  }
  return v8;
}
