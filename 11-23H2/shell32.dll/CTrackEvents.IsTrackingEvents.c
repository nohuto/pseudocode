/*
 * XREFs of ?IsTrackingEvents@CTrackEvents@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTrackEvents::IsTrackingEvents(CTrackEvents *this)
{
  bool result; // al
  int *v2; // rcx
  int v3; // edx

  result = 0;
  if ( !*((_DWORD *)this + 18) )
  {
    v2 = (int *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      v3 = *v2;
    }
    else
    {
      v3 = 0;
    }
    return v3 > 0;
  }
  return result;
}
