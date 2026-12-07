/*
 * XREFs of ?ChoosePixelFormat@CCachedVisualImage@@IEAAXXZ
 * Callers:
 *     ?CreateForVisualSurface@CCachedVisualImage@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?Initialize@CBackdropVisualImage@@EEAAJXZ
 *     ?Initialize@CDebugVisualImage@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessUpdate@CCachedVisualImage@@IEAAJPEAVCResourceTable@@PEBUtagMILCMD_CACHEDVISUALIMAGE@@@Z
 *     ?SetForDCompSnapshot@CCachedVisualImage@@IEAAJPEAVCVisual@@AEBUD2D_SIZE_U@@_N@Z
 *     ?SetForVisualBitmap@CCachedVisualImage@@IEAAX_N@Z
 * Callees:
 *     ?GetPrimaryMonitorTarget@CRenderTargetManager@@QEBAPEAVIMonitorTarget@@XZ
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCachedVisualImage::ChoosePixelFormat(CCachedVisualImage *this)
{
  int v2; // ecx
  struct IMonitorTarget *PrimaryMonitorTarget; // rax
  struct IMonitorTarget *v4; // rcx
  int *v5; // rax
  int v6; // edx
  BOOL v7; // eax
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  char v19[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 39);
  if ( !v2 )
  {
    PrimaryMonitorTarget = CRenderTargetManager::GetPrimaryMonitorTarget(*(CRenderTargetManager **)(*((_QWORD *)this + 2)
                                                                                                  + 216LL));
    if ( PrimaryMonitorTarget )
    {
      v4 = (struct IMonitorTarget *)((char *)PrimaryMonitorTarget
                                   + *(int *)(*((_QWORD *)PrimaryMonitorTarget + 1) + 8LL)
                                   + 8);
      v5 = (int *)(**(__int64 (__fastcall ***)(struct IMonitorTarget *, char *))v4)(v4, v19);
      v2 = *v5;
      *((_DWORD *)this + 39) = *v5;
    }
    else
    {
      *((_DWORD *)this + 39) = 87;
      v2 = 87;
    }
  }
  v7 = (unsigned int)HasAlphaChannel(v2) && !*((_BYTE *)this + 1779);
  *((_DWORD *)this + 40) = v7;
  if ( !*((_DWORD *)this + 41) )
  {
    if ( v6 <= 65 )
    {
      if ( v6 == 65 )
      {
        goto LABEL_10;
      }
      v9 = v6 - 2;
      if ( !v9 || (v10 = v9 - 8) == 0 )
      {
        *((_DWORD *)this + 41) = 2;
        return;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        goto LABEL_10;
      }
      v12 = v11 - 13;
      if ( !v12 )
      {
        goto LABEL_10;
      }
      v13 = v12 - 4;
      if ( !v13 )
      {
        goto LABEL_10;
      }
      v14 = v13 - 21;
      if ( !v14 || v14 == 12 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v8 = v6 - 87;
      if ( !v8
        || (v15 = v8 - 1) == 0
        || (v16 = v15 - 3) == 0
        || (v17 = v16 - 12) == 0
        || (v18 = v17 - 1) == 0
        || (unsigned int)(v18 - 2) <= 1 )
      {
LABEL_10:
        *((_DWORD *)this + 41) = 1;
      }
    }
  }
}
