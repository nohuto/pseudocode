/*
 * XREFs of ?ProcessSetPropertyValue@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$AddOrUpdateProperty@_N@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEB_N@Z
 *     ??$AddOrUpdateProperty@M@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBM@Z
 *     ??$AddOrUpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$AddOrUpdateProperty@UD2D_MATRIX_3X2_F@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ??$AddOrUpdateProperty@UD2DMatrix@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DMatrix@@@Z
 *     ??$AddOrUpdateProperty@UD2DQuaternion@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DQuaternion@@@Z
 *     ??$AddOrUpdateProperty@UD2DVector2@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DVector2@@@Z
 *     ??$AddOrUpdateProperty@UD2DVector3@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DVector3@@@Z
 *     ??$AddOrUpdateProperty@UD2DVector4@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DVector4@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::ProcessSetPropertyValue(
        CPropertySet *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PROPERTYSET_SETPROPERTYVALUE *a3,
        int *a4,
        unsigned int a5)
{
  signed __int32 updated; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  switch ( *((_DWORD *)a3 + 4) )
  {
    case 0x11:
      if ( a5 != 4 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x59u, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<bool>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated < 0 )
      {
        v9 = 90;
        goto LABEL_49;
      }
      break;
    case 0x12:
      if ( a5 != 4 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x5Eu, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<float>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated >= 0 )
      {
        return 0;
      }
      v9 = 95;
LABEL_49:
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, updated, v9, 0LL);
      return v7;
    case 0x23:
      if ( a5 != 8 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x63u, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<D2DVector2>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated >= 0 )
      {
        return 0;
      }
      v9 = 100;
      goto LABEL_49;
    case 0x34:
      if ( a5 != 12 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x68u, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<D2DVector3>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated >= 0 )
      {
        return 0;
      }
      v9 = 105;
      goto LABEL_49;
    case 0x45:
      if ( a5 != 16 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x6Du, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<D2DVector4>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated >= 0 )
      {
        return 0;
      }
      v9 = 110;
      goto LABEL_49;
    case 0x46:
      if ( a5 != 16 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x72u, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<_D3DCOLORVALUE>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated >= 0 )
      {
        return 0;
      }
      v9 = 115;
      goto LABEL_49;
    case 0x47:
      if ( a5 != 16 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x77u, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<D2DQuaternion>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated >= 0 )
      {
        return 0;
      }
      v9 = 120;
      goto LABEL_49;
    case 0x68:
      if ( a5 != 24 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x7Cu, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<D2D_MATRIX_3X2_F>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated >= 0 )
      {
        return 0;
      }
      v9 = 125;
      goto LABEL_49;
    case 0x109:
      if ( a5 != 64 )
      {
        v7 = -2003303421;
        MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x81u, 0LL);
        return v7;
      }
      updated = CPropertySet::AddOrUpdateProperty<D2DMatrix>(this, (__int64)a3, a4);
      v7 = updated;
      if ( updated < 0 )
      {
        v9 = 130;
        goto LABEL_49;
      }
      break;
    default:
      ModuleFailFastForHRESULT(0x88980403, retaddr);
  }
  return 0;
}
