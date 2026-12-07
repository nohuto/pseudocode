/*
 * XREFs of ??_GApplicationSpecificEndpointInfo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationSpecificEndpointInfo@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ApplicationSpecificEndpointInfo *__fastcall ApplicationSpecificEndpointInfo::`scalar deleting destructor'(
        ApplicationSpecificEndpointInfo *this,
        char a2)
{
  ApplicationSpecificEndpointInfo::~ApplicationSpecificEndpointInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
