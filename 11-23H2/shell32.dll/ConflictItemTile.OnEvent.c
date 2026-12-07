/*
 * XREFs of ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ
 *     ?GetTileType@ConflictItemTile@@QEAA?AW4RESOLUTION_TYPE@@XZ
 *     ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z
 *     __security_check_cookie
 */

void __fastcall ConflictItemTile::OnEvent(ConflictItemTile *this, struct DirectUI::Event *a2)
{
  int TileType; // eax
  __int64 v5; // r8
  ConflictItemTile *v6; // rcx
  int Response; // esi
  _QWORD *AggregatedInterruptResponseFromSingle; // rax
  __int64 v9; // rdx
  int v10; // esi
  int v11; // esi
  __int64 (__fastcall *v12)(__int64); // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]
  _QWORD *v15; // [rsp+48h] [rbp-20h]

  if ( *((_DWORD *)a2 + 5)
    || (v12 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12)) )
  {
    InterruptButton::OnEvent(this, a2);
  }
  else
  {
    TileType = ConflictItemTile::GetTileType((__int64)this);
    v13 = *(_QWORD *)a2;
    v6 = this;
    if ( TileType == 3 )
    {
      v14 = ConflictItemTile::LaunchDialog;
    }
    else
    {
      v14 = ConflictItemTile::InterruptClick;
      Response = InterruptButton::GetResponse((__int64)this);
      AggregatedInterruptResponseFromSingle = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                                1,
                                                Response);
      v9 = *((_QWORD *)this + 29);
      v10 = Response - 4;
      if ( v10 )
      {
        v11 = v10 - 5;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            *(_DWORD *)(v9 + 16) = 2;
          }
        }
        else
        {
          *(_DWORD *)(v9 + 16) = 1;
        }
      }
      else
      {
        *(_DWORD *)(v9 + 16) = 0;
      }
      v15 = AggregatedInterruptResponseFromSingle;
      v6 = this;
    }
    LOBYTE(v5) = 1;
    DirectUI::Element::FireEvent((__int64)v6, (__int64)&v13, v5, 0LL);
    *((_BYTE *)a2 + 16) = 1;
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
