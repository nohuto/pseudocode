/*
 * XREFs of ??$AddOrUpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?ProcessSetPropertyValue@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBXI@Z
 * Callees:
 *     ??$AddProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ?IsValidPropertyId@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::AddOrUpdateProperty<_D3DCOLORVALUE>(CResource *a1, __int64 a2, int *a3)
{
  signed __int32 updated; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int *v6; // r8
  unsigned int *v7; // r10
  CResource *v8; // r11
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a2 + 20) )
  {
    updated = CPropertySet::AddProperty<_D3DCOLORVALUE>(
                a1,
                *(_DWORD *)(a2 + 8),
                *(_DWORD *)(a2 + 12),
                *(_DWORD *)(a2 + 16),
                a3);
    v5 = updated;
    if ( updated < 0 )
    {
      v11 = 326;
LABEL_10:
      MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, updated, v11, 0LL);
      return v5;
    }
    return 0;
  }
  if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(
          (__int64)a1 + 88,
          *(_DWORD *)(a2 + 8)) )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  v9 = v7[2];
  if ( v7[3] == (*(_DWORD *)(*((_QWORD *)v8 + 11) + 8 * v9 + 4) & 0x1FFFFFFF) )
  {
    updated = CPropertySet::UpdateProperty<_D3DCOLORVALUE>(v8, v7[2], v7[4], v6);
    v5 = updated;
    if ( updated < 0 )
    {
      v11 = 336;
      goto LABEL_10;
    }
    return 0;
  }
  v5 = -2003303421;
  MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, 0x88980403, 0x14Du, 0LL);
  return v5;
}
