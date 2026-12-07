/*
 * XREFs of ??_GARM_EVENT@@UEAAPEAXI@Z
 * Callers:
 *     ?DetectComboEndpoint@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@@Z
 * Callees:
 *     ??1ARM_EVENT@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ARM_EVENT *__fastcall ARM_EVENT::`scalar deleting destructor'(ARM_EVENT *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  ARM_EVENT::~ARM_EVENT(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
