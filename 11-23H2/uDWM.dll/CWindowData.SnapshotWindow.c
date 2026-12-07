/*
 * XREFs of ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?DestroySprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?WindowMinimizing@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 *     ?GetIdealWindowRepresentationType@CWindowData@@QEBA?AW4WindowRepresentationType@@XZ
 *     ?IsDesktopThumbnailInSnapshot@CDesktopThumbnail@@SA_NXZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 */

__int64 __fastcall CWindowData::SnapshotWindow(CWindowData *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  CWindowData *v5; // rsi
  int IdealWindowRepresentationType; // eax
  struct CTopLevelWindow *v7; // rcx
  int v8; // eax
  char v9; // dl
  __int64 v10; // rsi
  __int64 v11; // rax
  CWindowData *v12; // rbp
  CWindowSnapshot *v14; // r8
  _DWORD *v15; // r9
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbp
  CWindowData *v19; // r14

  v3 = 0;
  if ( (*((_BYTE *)this + 672) & 0x40) != 0 )
  {
    return v3;
  }
  CWindowData::ClearSnapshot(this, 0, a3, 0);
  v5 = 0LL;
  IdealWindowRepresentationType = CWindowData::GetIdealWindowRepresentationType(this);
  if ( IdealWindowRepresentationType == 1 )
  {
    v5 = this;
    goto LABEL_4;
  }
  if ( !IdealWindowRepresentationType && (*((_BYTE *)this + 676) & 8) == 0 )
  {
    v18 = 0LL;
    if ( *((_DWORD *)this + 158) )
    {
      while ( 1 )
      {
        v19 = *(CWindowData **)(*((_QWORD *)this + 76) + 8 * v18);
        if ( (unsigned int)CWindowData::GetIdealWindowRepresentationType(v19) == 1 )
        {
          break;
        }
        v18 = (unsigned int)(v18 + 1);
        if ( (unsigned int)v18 >= *((_DWORD *)this + 158) )
        {
          goto LABEL_9;
        }
      }
      v5 = v19;
LABEL_4:
      if ( v5 )
      {
        if ( CWindowData::IsImmersiveWindow(v5) || !CDesktopThumbnail::IsDesktopThumbnailInSnapshot() )
        {
          v7 = (struct CTopLevelWindow *)*((_QWORD *)v5 + 55);
          if ( v7 )
          {
            v8 = CWindowSnapshot::Create(v7, (struct CWindowSnapshot **)this + 60);
            v3 = v8;
            if ( v8 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x5F0u);
              return v3;
            }
            *((_BYTE *)this + 676) &= ~0x10u;
          }
        }
        else
        {
          v5 = 0LL;
        }
      }
    }
  }
LABEL_9:
  CWindowData::NotifyRepresentationChanged(this);
  v9 = *((_BYTE *)this + 676);
  if ( (v9 & 8) != 0 )
  {
    if ( !*((_QWORD *)this + 60)
      || (*((_DWORD *)v5 + 43) & 0x400) != 0
      || CAccent::s_IsPolicyActive((CWindowData *)((char *)v5 + 168)) && *v15 != 5 )
    {
      *((_BYTE *)this + 676) = v9 | 0x10;
    }
    else
    {
      v16 = CWindowSnapshot::ProcessFreezeSnapshotAndRelease(v14, v5);
      v3 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x5FAu);
      }
    }
  }
  else
  {
    v10 = 0LL;
    if ( *((_DWORD *)this + 158) )
    {
      while ( 1 )
      {
        v11 = *((_QWORD *)this + 76);
        v12 = *(CWindowData **)(v11 + 8 * v10);
        if ( (*((_BYTE *)v12 + 678) & 0x10) == 0
          && (unsigned int)CWindowData::GetIdealWindowRepresentationType(*(CWindowData **)(v11 + 8 * v10)) == 1 )
        {
          v17 = CWindowData::SnapshotWindow(v12);
          v3 = v17;
          if ( v17 < 0 )
          {
            break;
          }
        }
        v10 = (unsigned int)(v10 + 1);
        if ( (unsigned int)v10 >= *((_DWORD *)this + 158) )
        {
          return v3;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x60Du);
    }
  }
  return v3;
}
