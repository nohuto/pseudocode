/*
 * XREFs of ?SetRootVisual@CHolographicInteropTexture@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ProcessCreate@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_CREATE@@@Z
 *     ?ProcessSetRoot@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETROOT@@@Z
 * Callees:
 *     ??$ReleaseInterface@VCVisual@@@@YAXAEAPEAVCVisual@@@Z
 *     ?Create@CDesktopTree@@KAJPEAVCComposition@@PEAVCVisual@@U_LUID@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetVisualTree@CHolographicInteropTexture@@AEAAJPEAVCVisualTree@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CHolographicInteropTexture::SetRootVisual(CHolographicInteropTexture *this, struct CVisual *a2)
{
  struct CVisualTree *v4; // rdi
  unsigned int v5; // eax
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  struct CDesktopTree *v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  ReleaseInterface<CVisual>((__int64 *)this + 13);
  if ( a2 )
  {
    v5 = *((_DWORD *)this + 56);
    if ( v5 )
    {
      v10 = CDesktopTree::Create(
              *((struct CComposition **)this + 2),
              a2,
              (struct _LUID)(v5 | 0xFFFFFFFE00000000uLL),
              (struct _LUID **)&v12);
      v8 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x10Eu, 0LL);
        return v8;
      }
      v4 = v12;
    }
    else
    {
      *((_QWORD *)this + 13) = a2;
      (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  v6 = CHolographicInteropTexture::SetVisualTree(this, v4);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x114u, 0LL);
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v8;
}
