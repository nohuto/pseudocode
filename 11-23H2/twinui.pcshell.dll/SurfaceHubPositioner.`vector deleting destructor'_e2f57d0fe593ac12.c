/*
 * XREFs of ??_ESurfaceHubPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESurfaceHubPositioner@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1SurfaceHubPositioner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SurfaceHubPositioner *__fastcall SurfaceHubPositioner::`vector deleting destructor'(
        SurfaceHubPositioner *this,
        char a2)
{
  SurfaceHubPositioner::~SurfaceHubPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
