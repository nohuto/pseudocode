/*
 * XREFs of ??_GCGridTelemetryController@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGridTelemetryController@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGridTelemetryController *__fastcall CGridTelemetryController::`scalar deleting destructor'(
        CGridTelemetryController *this,
        char a2)
{
  CGridTelemetryController::~CGridTelemetryController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
