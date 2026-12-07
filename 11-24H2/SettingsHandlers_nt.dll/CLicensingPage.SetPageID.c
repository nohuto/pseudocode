/*
 * XREFs of ?SetPageID@CLicensingPage@@QEAAXXZ
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ
 * Callees:
 *     ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ
 */

void __fastcall CLicensingPage::SetPageID(CLicensingPage *this)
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

  v1 = *((_DWORD *)this + 4);
  if ( v1 > 11 )
  {
    v7 = v1 - 12;
    if ( !v7 )
    {
      *(_DWORD *)this = 19;
      return;
    }
    v8 = v7 - 2;
    if ( !v8 )
    {
      *(_DWORD *)this = 17;
      return;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      *(_DWORD *)this = 20;
      return;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      *(_DWORD *)this = 15;
      return;
    }
    v11 = v10 - 2;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        *(_DWORD *)this = 27;
      }
      return;
    }
LABEL_11:
    CLicensingPage::SetPageIDBasedOnActivationError(this);
    return;
  }
  if ( v1 == 11 )
  {
    *(_DWORD *)this = 16;
    return;
  }
  v2 = v1 - 2;
  if ( !v2 )
  {
    goto LABEL_11;
  }
  v3 = v2 - 1;
  if ( v3 )
  {
    v4 = v3 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 2 )
          {
            return;
          }
          if ( !*((_DWORD *)this + 2) )
          {
            *(_DWORD *)this = 13;
            return;
          }
        }
      }
      goto LABEL_11;
    }
    *(_DWORD *)this = 18;
  }
  else
  {
    *(_DWORD *)this = 10;
  }
}
