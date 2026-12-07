/*
 * XREFs of ??_GDDAScreenCapture@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VDDAScreenCapture@@U?$default_delete@VDDAScreenCapture@@@std@@@std@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count@VDDAScreenCapture@@@std@@EEAAXXZ
 *     ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z
 * Callees:
 *     ??1DDAScreenCapture@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DDAScreenCapture *__fastcall DDAScreenCapture::`scalar deleting destructor'(DDAScreenCapture *this)
{
  DDAScreenCapture::~DDAScreenCapture(this);
  operator delete(this);
  return this;
}
