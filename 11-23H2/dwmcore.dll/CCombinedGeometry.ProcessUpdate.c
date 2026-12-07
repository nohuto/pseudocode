/*
 * XREFs of ?ProcessUpdate@CCombinedGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMBINEDGEOMETRY@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifiers@CCombinedGeometry@@UEAAXXZ
 */

__int64 __fastcall CCombinedGeometry::ProcessUpdate(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMBINEDGEOMETRY *a3)
{
  unsigned int v6; // edx
  __int64 Resource; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  DWORD v14; // edi
  unsigned int v15; // esi
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 v19; // rcx

  CCombinedGeometry::UnRegisterNotifiers(this);
  *((_DWORD *)this + 42) = *((_DWORD *)a3 + 2);
  v6 = *((_DWORD *)a3 + 3);
  if ( v6 )
  {
    Resource = CResourceTable::GetResource((__int64)a2, v6, 0x43u);
    this[22] = (struct CResource *)Resource;
    if ( !Resource )
    {
      v15 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x88980403, 0x61u, 0LL);
      goto LABEL_15;
    }
  }
  else
  {
    this[22] = 0LL;
  }
  v9 = *((_DWORD *)a3 + 4);
  if ( v9 )
  {
    v10 = CResourceTable::GetResource((__int64)a2, v9, 0x43u);
    this[23] = (struct CResource *)v10;
    if ( v10 )
    {
      goto LABEL_5;
    }
    v15 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x73u, 0LL);
LABEL_15:
    CCombinedGeometry::UnRegisterNotifiers(this);
    goto LABEL_7;
  }
  this[23] = 0LL;
LABEL_5:
  v12 = CResource::RegisterNotifier((CResource *)this, this[22]);
  v14 = v12;
  v15 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x8Fu, 0LL);
    goto LABEL_14;
  }
  v16 = CResource::RegisterNotifier((CResource *)this, this[23]);
  v14 = v16;
  v15 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x90u, 0LL);
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v14, 0x7Cu, 0LL);
    goto LABEL_15;
  }
LABEL_7:
  *((_DWORD *)this + 8) |= 1u;
  CResource::NotifyOnChanged((__int64)this, 0, 0LL);
  return v15;
}
