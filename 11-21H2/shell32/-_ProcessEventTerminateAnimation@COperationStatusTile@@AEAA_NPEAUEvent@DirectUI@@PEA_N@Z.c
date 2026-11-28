/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18037F70C
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803733F0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18036FCEC (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x180370E00 (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1803758C0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1804D854C (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Event *a2,
        bool *a3)
{
  char v6; // bl
  char v7; // si
  unsigned int v8; // r15d
  __int64 v9; // rdx
  __int64 *v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  CopyTileAnimationUtils *v16; // rcx
  __int64 (__fastcall *v18)(char *); // [rsp+50h] [rbp+8h] BYREF
  COperationStatusTile *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v6 = 0;
  v7 = 0;
  if ( **((_QWORD **)this + 66) )
  {
    v8 = 3;
    if ( IsAnimationElement(*(struct DirectUI::Element **)a2) )
    {
      v18 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, &v18) )
        goto LABEL_28;
    }
    v18 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    v10 = (__int64 *)((char *)a2 + 8);
    if ( operator==((_QWORD *)a2 + 1, &v18) )
      goto LABEL_28;
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v11 = *v10;
      if ( *v10 == InterruptButton::InterruptClick )
        goto LABEL_28;
      if ( v11 == ConflictItemTile::InterruptClick )
        goto LABEL_28;
      if ( v11 == ConflictItemTile::LaunchDialog )
        goto LABEL_28;
      v18 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, &v18) )
        goto LABEL_28;
    }
    v12 = *v10;
    if ( *v10 == NotifyTileChangingFocusUID )
    {
      v7 = 1;
      if ( *(_QWORD *)a2 != *((_QWORD *)this + 19) )
        goto LABEL_29;
      goto LABEL_28;
    }
    if ( v12 == NotifyTileLostFocusUID )
    {
      *((_DWORD *)a2 + 12) = *((_DWORD *)this + 54);
      *((_BYTE *)a2 + 52) = 1;
      v13 = *((_QWORD *)this + 66);
      v14 = *(_QWORD *)(v13 + 8);
      if ( v14 )
      {
        *(_BYTE *)(v14 + 96) = 0;
        *(_QWORD *)(*(_QWORD *)(v13 + 8) + 88LL) = 0LL;
      }
LABEL_16:
      v7 = 1;
      goto LABEL_29;
    }
    if ( v12 == NotifyTileReceivedFocusUID )
    {
      if ( !*((_BYTE *)a2 + 40) && ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) == 0 )
        goto LABEL_16;
      v9 = *((_QWORD *)a2 + 4);
      v15 = *(_QWORD *)(*((_QWORD *)this + 66) + 8LL);
      if ( !v15 || !v9 || *(_BYTE *)(v15 + 96) && *(_QWORD *)(v15 + 88) == v9 )
        goto LABEL_16;
      v7 = 1;
LABEL_28:
      v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v19, v9, v8);
      goto LABEL_29;
    }
    v18 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, &v18) && !CopyTileAnimationUtils::IsTileAnimationAllowed(v16) )
    {
      v8 = 5;
      goto LABEL_28;
    }
  }
LABEL_29:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
