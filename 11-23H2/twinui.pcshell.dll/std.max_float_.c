/*
 * XREFs of ??$max@M@std@@YAAEBMAEBM0@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::CalculateFlyoutBoundsAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

float *__fastcall std::max<float>(float *a1, float *a2)
{
  if ( *a2 > *a1 )
  {
    return a2;
  }
  return a1;
}
