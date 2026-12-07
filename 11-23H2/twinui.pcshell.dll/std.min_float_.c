/*
 * XREFs of ??$min@M@std@@YAAEBMAEBM0@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::CalculateFlyoutBoundsAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

float *__fastcall std::min<float>(float *a1, float *a2)
{
  if ( *a1 > *a2 )
  {
    return a2;
  }
  return a1;
}
