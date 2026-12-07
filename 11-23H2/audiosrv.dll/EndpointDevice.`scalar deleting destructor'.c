/*
 * XREFs of ??_GEndpointDevice@@MEAAPEAXI@Z
 * Callers:
 *     ??_EEndpointDevice@@O7EAAPEAXI@Z
 * Callees:
 *     ??1EndpointDevice@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

EndpointDevice *__fastcall EndpointDevice::`scalar deleting destructor'(EndpointDevice *this, char a2)
{
  EndpointDevice::~EndpointDevice(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
