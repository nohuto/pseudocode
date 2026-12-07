/*
 * XREFs of ?UpdateStateOfProxyOnPlaceholderProxyHookUp@BamoDataSourceProxyImpl@BamoImpl@@UEAAXPEAVBamoProxyImpl@2Microsoft@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRestrictToProcessIds@BamoDataSourceProxyImpl@BamoImpl@@QEAAJ_NI@Z
 *     ?UpdateUniqueId@BamoDataSourceProxyImpl@BamoImpl@@QEAAJ_NPEBU_LUID@@@Z
 */

void __fastcall BamoImpl::BamoDataSourceProxyImpl::UpdateStateOfProxyOnPlaceholderProxyHookUp(
        BamoImpl::BamoDataSourceProxyImpl *this,
        const struct _LUID *a2,
        __int64 a3,
        const char *a4)
{
  const char *v6; // r9
  struct _LUID v7; // rax

  BamoImpl::BamoDataSourceProxyImpl::UpdateUniqueId(this, 0LL, a2 + 4, a4);
  v7 = a2[5];
  if ( v7 )
  {
    BamoImpl::BamoDataSourceProxyImpl::UpdateRestrictToProcessIds(
      this,
      0LL,
      *(unsigned int *)(*(_QWORD *)&v7 + 40LL),
      v6);
  }
}
