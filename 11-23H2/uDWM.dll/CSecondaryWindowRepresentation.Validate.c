/*
 * XREFs of ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?UpdateScene@CProjectionBorderManager@@UEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSecondaryWindowRepresentation::Validate(CSecondaryWindowRepresentation *this)
{
  int v1; // eax
  _QWORD *v2; // rsi
  unsigned int v3; // edi
  int updated; // eax
  int v6; // eax
  __int64 v8; // rsi
  int v9; // eax

  v1 = *((_DWORD *)this + 6);
  v2 = (_QWORD *)((char *)this + 48);
  v3 = 0;
  if ( (v1 & 4) != 0 )
  {
    if ( *v2 )
    {
      updated = CSecondaryWindowRepresentation::UpdateOwnedWindowVisualTreeRootVisual(this);
      v3 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x2ACu);
        return v3;
      }
    }
    *((_DWORD *)this + 6) &= ~4u;
    v1 = *((_DWORD *)this + 6);
  }
  if ( (v1 & 0x10) != 0 )
  {
    if ( (*((_BYTE *)this + 40) & 1) != 0 && *v2 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 112LL))(*v2);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 112LL))(*((_QWORD *)this + 7));
    }
    v3 = 0;
    *((_DWORD *)this + 6) &= ~0x10u;
  }
  if ( *v2 && (v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 64LL))(*v2), v3 = v6, v6 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x2BDu);
  }
  else
  {
    *((_DWORD *)this + 6) &= ~8u;
    if ( (*((_BYTE *)this + 24) & 1) != 0 )
    {
      v8 = 0LL;
      if ( *((_DWORD *)this + 38) )
      {
        while ( 1 )
        {
          v9 = CSecondaryWindowRepresentation::Validate(*(CSecondaryWindowRepresentation **)(*((_QWORD *)this + 16)
                                                                                           + 8 * v8));
          v3 = v9;
          if ( v9 < 0 )
          {
            break;
          }
          v8 = (unsigned int)(v8 + 1);
          if ( (unsigned int)v8 >= *((_DWORD *)this + 38) )
          {
            goto LABEL_17;
          }
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x2C9u);
      }
      else
      {
LABEL_17:
        *((_DWORD *)this + 6) &= ~1u;
      }
    }
  }
  return v3;
}
