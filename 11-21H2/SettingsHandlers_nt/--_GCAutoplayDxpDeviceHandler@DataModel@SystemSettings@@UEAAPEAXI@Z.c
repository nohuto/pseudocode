/*
 * XREFs of ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180096FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180096EE0 (--1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayDxpDeviceHandler *__fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // di
  HSTRING v6; // rcx

  v5 = a2;
  v6 = (HSTRING)*((_QWORD *)this + 28);
  if ( v6 )
    WindowsDeleteString(v6);
  SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(this, a2, a3, a4);
  if ( (v5 & 1) != 0 )
    operator delete(this);
  return this;
}
