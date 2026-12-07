/*
 * XREFs of ?GetStartLocation@CAppInstanceView@@UEAAJPEAW4StartLocation@Provider@Pickers@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::GetStartLocation(
        CAppInstanceView *this,
        enum Windows::Storage::Pickers::Provider::StartLocation *a2)
{
  int v2; // r8d
  unsigned int v3; // r9d
  int v4; // r8d

  v2 = *((_DWORD *)this + 80);
  v3 = 0;
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        *(_DWORD *)a2 = 2;
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      *(_DWORD *)a2 = 1;
    }
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  return v3;
}
