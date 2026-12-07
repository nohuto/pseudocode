/*
 * XREFs of ??_GCSpatialAudioObjectCountValues@CSpatialCrossProcessEndpointTraceLogger@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CSpatialCrossProcessEndpointTraceLogger::CSpatialAudioObjectCountValues *__fastcall CSpatialCrossProcessEndpointTraceLogger::CSpatialAudioObjectCountValues::`scalar deleting destructor'(
        CSpatialCrossProcessEndpointTraceLogger::CSpatialAudioObjectCountValues *this,
        char a2)
{
  *(_QWORD *)this = &CAggregateValuesBase<enum SpatialObjectCountTypes,unsigned int>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
