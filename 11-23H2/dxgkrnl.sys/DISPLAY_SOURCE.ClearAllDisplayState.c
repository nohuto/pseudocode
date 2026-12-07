/*
 * XREFs of ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 * Callers:
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?Reset@DISPLAY_SOURCE@@AEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 * Callees:
 *     ?ClearAllQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextConfigIndex@@YAHH@Z
 *     ?GetPreviousConfigIndex@@YAHH@Z
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsDisplayPlaneConfigQueueEmpty@@YAEPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@@Z
 *     ?IsPostCompositionConfigQueueEmpty@@YAEPEAU_POST_COMPOSITION_CONFIG_QUEUE@@@Z
 *     ?RemovePostCompositionConfig@@YAXPEAU_POST_COMPOSITION_CONFIG_QUEUE@@H@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall DISPLAY_SOURCE::ClearAllDisplayState(DISPLAY_SOURCE *this)
{
  unsigned int i; // ebp
  struct _DISPLAY_PLANE_CONFIG_QUEUE *v3; // rdi
  __int64 v4; // rsi
  int v5; // eax
  struct DXGGLOBAL *Global; // rax

  for ( i = 0; i < *((_DWORD *)this + 940); ++i )
  {
    while ( 1 )
    {
      v3 = (DISPLAY_SOURCE *)((char *)this + 168 * i + 1144);
      if ( IsDisplayPlaneConfigQueueEmpty(v3) )
      {
        break;
      }
      v4 = *(int *)v3;
      if ( (_DWORD)v4 == -1 )
      {
        WdLogSingleEntry1(1LL, 9085LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pQueue->HeadIndex != CONFIG_INDEX_INVALID",
          9085LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_DWORD *)v3 + 1) == -1 )
      {
        WdLogSingleEntry1(1LL, 9086LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pQueue->TailIndex != CONFIG_INDEX_INVALID",
          9086LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      memset((char *)v3 + 80 * v4 + 8, 0, 0x50uLL);
      v5 = *((_DWORD *)v3 + 1);
      if ( *(_DWORD *)v3 == (_DWORD)v4 )
      {
        if ( v5 == (_DWORD)v4 )
        {
          *((_DWORD *)v3 + 1) = -1;
          *(_DWORD *)v3 = -1;
        }
        else
        {
          *(_DWORD *)v3 = GetPreviousConfigIndex(v4);
        }
      }
      else if ( v5 == (_DWORD)v4 )
      {
        *((_DWORD *)v3 + 1) = GetNextConfigIndex(v4);
      }
    }
  }
  *((_DWORD *)this + 940) = 0;
  *((_BYTE *)this + 3768) = 0;
  while ( !IsPostCompositionConfigQueueEmpty((DISPLAY_SOURCE *)((char *)this + 2824)) )
  {
    RemovePostCompositionConfig((DISPLAY_SOURCE *)((char *)this + 2824), *((_DWORD *)this + 706));
  }
  DISPLAY_SOURCE::ClearAllQueryStateUnsafe(this);
  Global = DXGGLOBAL::GetGlobal();
  QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 187), 0);
}
