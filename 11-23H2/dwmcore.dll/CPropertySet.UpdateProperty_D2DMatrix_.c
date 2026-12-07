/*
 * XREFs of ??$UpdateProperty@UD2DMatrix@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DMatrix@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@UD2DMatrix@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DMatrix@@@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$PropertyUpdated@UD2DMatrix@@@CPropertySet@@AEAAJIIPEBUD2DMatrix@@@Z
 *     ?IsValidPropertyId@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::UpdateProperty<D2DMatrix>(CResource *this, unsigned int a2, int a3)
{
  unsigned int v5; // edx
  __int64 v6; // rcx
  unsigned int v7; // edx
  _QWORD *v8; // r10
  unsigned int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rax
  unsigned int v17; // ecx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId((__int64)this + 88, a2) )
  {
    goto LABEL_9;
  }
  if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v6, v5) )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  if ( *(_DWORD *)(*v8 + 8LL * v7) == a3 )
  {
    if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v6, v7) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v10, v9) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v16 = *(_QWORD *)(v14 + 32);
    v17 = *(_DWORD *)(v13 + 8 * v12 + 4) & 0x1FFFFFFF;
    *(_OWORD *)(v17 + v16) = *(_OWORD *)v15;
    *(_OWORD *)(v17 + v16 + 16) = *(_OWORD *)(v15 + 16);
    *(_OWORD *)(v17 + v16 + 32) = *(_OWORD *)(v15 + 32);
    *(_OWORD *)(v17 + v16 + 48) = *(_OWORD *)(v15 + 48);
    v18 = CPropertySet::PropertyUpdated<D2DMatrix>(this, v11, 1u, (int *)v15);
    v20 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x19Eu, 0LL);
    }
    else
    {
      return 0;
    }
  }
  else
  {
LABEL_9:
    v20 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x80070057, 0x197u, 0LL);
  }
  return v20;
}
