/*
 * XREFs of ?AddLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@_N@Z
 * Callers:
 *     ?AddTarget@CCompositionLight@@QEAAJPEAVCVisual@@W4LightBehavior@@_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@ULightEntry@CVisual@@@?$vector@ULightEntry@CVisual@@V?$allocator@ULightEntry@CVisual@@@std@@@std@@QEAAPEAULightEntry@CVisual@@QEAU23@$$QEAU23@@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@CPtrArrayBase@@IEAA_N_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::AddLight(unsigned __int64 a1, __int64 a2, int a3, char a4)
{
  unsigned __int32 v5; // esi
  char **v6; // rcx
  char *i; // rax
  unsigned __int64 Count; // rax
  CPtrArrayBase *v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  char *v14; // rdx
  char *v16; // rdx
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v6 = (char **)(a1 + 304);
  if ( a3 )
  {
    v16 = *(char **)(a1 + 312);
    *(_QWORD *)&v17 = a2;
    BYTE8(v17) = a4;
    if ( v16 == *(char **)(a1 + 320) )
    {
      std::vector<CVisual::LightEntry>::_Emplace_reallocate<CVisual::LightEntry>(v6, v16, &v17);
    }
    else
    {
      *(_OWORD *)v16 = v17;
      *(_QWORD *)(a1 + 312) += 16LL;
    }
    CPtrArrayBase::Remove((CPtrArrayBase *)(a2 + 24), (unsigned __int64 *)a1);
  }
  else
  {
    for ( i = *v6; i != v6[1]; i += 16 )
    {
      if ( *(_QWORD *)i == a2 )
      {
        goto LABEL_5;
      }
    }
    Count = CPtrArrayBase::GetCount((CPtrArrayBase *)(a2 + 24));
    v12 = CPtrArrayBase::InsertAt(v11, a1, Count);
    v5 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x45Au, 0LL);
      return v5;
    }
LABEL_5:
    v14 = *(char **)(a1 + 288);
    *(_QWORD *)&v17 = a2;
    BYTE8(v17) = a4;
    if ( v14 == *(char **)(a1 + 296) )
    {
      std::vector<CVisual::LightEntry>::_Emplace_reallocate<CVisual::LightEntry>((char **)(a1 + 280), v14, &v17);
    }
    else
    {
      *(_OWORD *)v14 = v17;
      *(_QWORD *)(a1 + 288) += 16LL;
    }
  }
  (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, 5LL);
  (*(void (__fastcall **)(unsigned __int64, _QWORD, __int64))(*(_QWORD *)a1 + 72LL))(
    a1,
    *(_BYTE *)(a2 + 169) != 0 ? 1 : 11,
    a2);
  return v5;
}
