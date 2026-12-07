/*
 * XREFs of ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?s_ShouldShowInSwitchers@CClassicWindow@@CA_NW4CLASSIC_WINDOW_STATE@@@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 */

__int64 __fastcall CClassicWindow::ChangeWindowType(CClassicWindow *a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // r14d
  __int16 v5; // bx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  char v10; // si
  int v11; // ebp
  unsigned int v12; // ebx
  char v13; // cl
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  unsigned __int8 v17; // bp
  __int64 v18; // rdx
  __int64 v19; // r8
  int *v20; // r9
  char ShouldShowInSwitchers; // di
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r9
  bool v26; // zf

  v4 = *((_DWORD *)a1 + 18);
  v5 = a2;
  if ( (a2 & 1) != 0 )
  {
    *((_DWORD *)a1 + 18) = v4 | 4;
  }
  else if ( (a2 & 2) != 0 )
  {
    *((_DWORD *)a1 + 18) = v4 & 0xFFFFFFFB;
    CClassicWindow::SetOwner(a1, 0LL);
  }
  if ( (v5 & 4) != 0 )
  {
    *((_DWORD *)a1 + 18) = *((_DWORD *)a1 + 18) & 0xFFFFFFFC | 1;
  }
  else if ( (v5 & 8) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~1u;
  }
  if ( (v5 & 0x20) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 2u;
  }
  else if ( (v5 & 0x40) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~2u;
  }
  if ( (v5 & 0x200) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 8u;
  }
  else if ( (v5 & 0x400) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~8u;
  }
  v10 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                          `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                          a2,
                          a3,
                          a4) )
  {
    if ( (v5 & 0x2000) != 0 )
    {
      *((_DWORD *)a1 + 18) |= 0x10u;
    }
    else if ( (v5 & 0x4000) != 0 )
    {
      *((_DWORD *)a1 + 18) &= ~0x10u;
    }
  }
  v11 = *((_DWORD *)a1 + 18);
  v12 = v5 & 0x10;
  v13 = v4 ^ v11;
  if ( (((unsigned __int8)v4 ^ *((_BYTE *)a1 + 72)) & 4) != 0 )
  {
    v12 |= 2 - ((v11 & 4) != 0);
  }
  if ( (v13 & 1) != 0 )
  {
    v12 |= 4 * ((v11 & 1) == 0) + 4;
  }
  if ( (v13 & 2) != 0 )
  {
    v12 |= (v11 & 2) != 0 ? 32 : 64;
  }
  if ( CClassicWindow::s_ShouldShowInSwitchers(v11, v7, v8, v9) || (v26 = (v11 & 5) == 0, v17 = 0, !v26) )
  {
    v17 = 1;
  }
  if ( CClassicWindow::s_ShouldShowInSwitchers(v4, v14, v15, v16) || (v4 & 5) != 0 )
  {
    v10 = 1;
  }
  if ( v10 != v17 )
  {
    v12 |= ((v17 ^ 1) << 7) + 128;
  }
  ShouldShowInSwitchers = CClassicWindow::s_ShouldShowInSwitchers(*((_DWORD *)a1 + 18), v18, v19, v20);
  if ( CClassicWindow::s_ShouldShowInSwitchers(v4, v22, v23, v24) != ShouldShowInSwitchers )
  {
    v12 |= ShouldShowInSwitchers != 0 ? 2048 : 4096;
  }
  return v12;
}
