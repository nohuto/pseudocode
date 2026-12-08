/*
 * XREFs of ??0CSpatialProperties@@QEAA@XZ
 * Callers:
 *     ??0CEndpointCharacteristics@@QEAA@XZ
 * Callees:
 *     GetSpatialSettingsMonitoringPKey
 *     memset_0
 */

CSpatialProperties *__fastcall CSpatialProperties::CSpatialProperties(CSpatialProperties *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this, 0, 0);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 49) = 0;
  *((_BYTE *)this + 7706) = 0;
  *(_QWORD *)((char *)this + 7724) = 0LL;
  *(GUID *)((char *)this + 7708) = GUID_00000000_0000_0000_0000_000000000000;
  memset_0((char *)this + 124, 0, 0x48uLL);
  memset_0((char *)this + 200, 0, 0x1D52uLL);
  *(_OWORD *)((char *)this + 7732) = 0LL;
  *(_OWORD *)((char *)this + 7748) = 0LL;
  *(_QWORD *)((char *)this + 7764) = 0LL;
  GetSpatialSettingsMonitoringPKey((struct _tagpropertykey *)((char *)this + 104), v2, v3, v4);
  return this;
}
