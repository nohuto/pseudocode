/*
 * XREFs of ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 * Callers:
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Create@CTransitionWindowSnapshot@@SAJPEBUtagRECT@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CContactManager::ForceAtlasInitialize(CContactManager *this, unsigned __int64 a2)
{
  struct CVisual *v2; // rsi
  int v3; // eax
  struct CVisual *v4; // rdi
  int v5; // eax
  CContactManager *v6; // rcx
  struct tagPOINT *v7; // rbx
  int v8; // eax
  struct CVisual *v9; // rdx
  CContactManager *v10; // rcx
  int v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]
  struct CVisual *v14; // [rsp+30h] [rbp-28h] BYREF
  struct tagRECT v15; // [rsp+38h] [rbp-20h] BYREF
  CBaseObject *v16; // [rsp+90h] [rbp+38h] BYREF
  unsigned __int64 v17; // [rsp+98h] [rbp+40h] BYREF
  struct tagPOINT v18; // [rsp+A0h] [rbp+48h] BYREF
  CBaseObject *v19; // [rsp+A8h] [rbp+50h] BYREF

  v17 = a2;
  v16 = this;
  if ( a2 == -1LL )
  {
    GetDesktopID(1LL, (__int64)&v17);
  }
  v18 = 0LL;
  v19 = 0LL;
  v2 = 0LL;
  v16 = 0LL;
  v15.left = 0;
  v15.top = 0;
  v14 = 0LL;
  v15.right = 50;
  v15.bottom = 50;
  v3 = CVisual::Create((struct CVisual **)&v18);
  v4 = (struct CVisual *)v18;
  if ( v3 >= 0 )
  {
    v5 = CVisual::Create(&v19);
    v7 = (struct tagPOINT *)v19;
    if ( v5 >= 0 && (int)CContactManager::AddToTouchNode(v6, v17, v4) >= 0 )
    {
      VisualCollection::InsertRelative((struct CVisual *)((char *)v4 + 32), (unsigned __int64)v7, 0LL, 0, v11);
      v18.x = -32000;
      v18.y = -32000;
      CVisual::SetOffset(v7, &v18);
      if ( (int)CreateTouchVisual<CDirectTouchVisual>(v17, &v16) >= 0 )
      {
        VisualCollection::InsertRelative((VisualCollection *)&v7[4], (unsigned __int64)v16, 0LL, 0, v12);
        CDirectTouchVisual::StartHold((__int64)v16, &v18, &v15);
        v8 = CTransitionWindowSnapshot::Create(&v15, (struct CVisual *)v7, &v14);
        v2 = v14;
        if ( v8 >= 0 )
        {
          v9 = v14;
          *(__m128i *)((char *)v14 + 344) = _mm_load_si128((const __m128i *)&_xmm);
          VisualCollection::InsertRelative((struct CVisual *)((char *)v4 + 32), (unsigned __int64)v9, 0LL, 0, v13);
          (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)v4 + 64LL))(v4);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                       + 24LL)
                                         + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                            + 24LL));
        }
        VisualCollection::Remove((VisualCollection *)&v7[4], v16);
      }
      VisualCollection::Remove((struct CVisual *)((char *)v4 + 32), (struct CVisual *)v7);
      CContactManager::RemoveFromTouchNode(v10, v17, v4);
      if ( v16 )
      {
        CBaseObject::Release(v16);
      }
      if ( v2 )
      {
        CBaseObject::Release(v2);
      }
    }
    if ( v7 )
    {
      CBaseObject::Release((CBaseObject *)v7);
    }
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
}
