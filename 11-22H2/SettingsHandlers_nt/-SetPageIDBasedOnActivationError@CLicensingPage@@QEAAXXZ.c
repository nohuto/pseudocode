/*
 * XREFs of ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ @ 0x180096514
 * Callers:
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x180096474 (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLicensingPage::SetPageIDBasedOnActivationError(CLicensingPage *this)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx

  v1 = *((_DWORD *)this + 2);
  if ( v1 <= 10 )
  {
    if ( v1 == 10 )
    {
      *(_DWORD *)this = 22;
      return;
    }
    v2 = v1 - 2;
    if ( !v2 )
    {
      *(_DWORD *)this = 12;
      return;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
      *(_DWORD *)this = 29;
      return;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      *(_DWORD *)this = 24;
      return;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      *(_DWORD *)this = 17;
      return;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *(_DWORD *)this = 11;
      return;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      *(_DWORD *)this = 13;
      return;
    }
    if ( v7 == 1 )
    {
      *(_DWORD *)this = 25;
      return;
    }
    goto LABEL_23;
  }
  v8 = v1 - 11;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( (unsigned int)(v11 - 3) >= 2 )
          {
LABEL_23:
            *(_DWORD *)this = 27;
            return;
          }
          *(_DWORD *)this = 31;
        }
        else
        {
          *(_DWORD *)this = 23;
        }
      }
      else
      {
        *(_DWORD *)this = 28;
      }
    }
    else
    {
      *(_DWORD *)this = 20;
    }
  }
  else
  {
    *(_DWORD *)this = 15;
  }
}
