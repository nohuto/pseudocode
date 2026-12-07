/*
 * XREFs of ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 */

char __fastcall COperationStatusTile::_ProcessRoutedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::Event *a3)
{
  char v3; // di
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int v10; // ecx
  __int16 ID; // bx
  struct DirectUI::Element *v12; // r8
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  __int64 (__fastcall *v16)(__int64); // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v16 = DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v16) )
    {
      if ( !*((_QWORD *)this + 50) )
      {
        v7 = *((_QWORD *)this + 19);
        v8 = StrToID((__int64)L"eltLocations");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v7, v8);
        COperationStatusTile::_FindLastLocationTarget(this, Descendent);
      }
      v10 = *((_DWORD *)a3 + 8);
      if ( ((v10 - 8) & 0xFFFFFFFD) == 0 )
      {
        if ( *((_QWORD *)this + 50) )
        {
          if ( v10 == 8
            && (ID = DirectUI::Element::GetID(*(_QWORD *)a3), ID == (unsigned __int16)StrToID((__int64)L"eltPauseButton")) )
          {
            v13 = (struct DirectUI::Element *)*((_QWORD *)this + 50);
          }
          else
          {
            if ( *((_DWORD *)a3 + 8) != 10 || *(_QWORD *)a3 != *((_QWORD *)this + 50) )
            {
              goto LABEL_17;
            }
            v14 = StrToID((__int64)L"eltPauseButton");
            v13 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v14);
          }
          if ( v13 )
          {
            if ( *((_BYTE *)a3 + 36) )
            {
              *(_BYTE *)(*((_QWORD *)this + 19) + 200LL) = 1;
              CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v13, v12);
            }
            return 1;
          }
        }
LABEL_17:
        *(_BYTE *)(*((_QWORD *)this + 19) + 200LL) = 1;
      }
    }
  }
  return v3;
}
