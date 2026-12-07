/*
 * XREFs of ?HrMilPfToPixelFormatInfo@@YAJW4Enum@MilPixelFormat@@PEAUPixelFormatInfo@@@Z
 * Callers:
 *     ?HrInit@CWICBitmapWrapper@@IEAAJPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall HrMilPfToPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  int v2; // r10d
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  bool v11; // zf
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx

  v2 = 1;
  if ( (int)a1 > 18 )
  {
    if ( (int)a1 > 68 )
    {
      if ( (_DWORD)a1 == 69 )
      {
        *a2 = 28;
        goto LABEL_11;
      }
    }
    else if ( (int)a1 <= 26 )
    {
      if ( (_DWORD)a1 == 26 )
      {
        *a2 = 2;
        goto LABEL_11;
      }
      if ( (_DWORD)a1 != 19 )
      {
        if ( (_DWORD)a1 == 20 )
        {
          *a2 = 24;
          goto LABEL_30;
        }
        if ( (_DWORD)a1 == 23 )
        {
          *a2 = 11;
          goto LABEL_11;
        }
      }
    }
    goto LABEL_27;
  }
  if ( (_DWORD)a1 == 18 )
  {
    goto LABEL_27;
  }
  if ( (int)a1 <= 9 )
  {
    if ( (_DWORD)a1 != 8 )
    {
      goto LABEL_27;
    }
    *a2 = 61;
LABEL_30:
    v3 = 3;
    goto LABEL_12;
  }
  switch ( (_DWORD)a1 )
  {
    case 0xA:
LABEL_27:
      v4 = -2003292288;
      *a2 = 0;
      MilInstrumentationCheckHR_MaybeFailFast(0LL, 0LL, 0, 0x88982F80, 0x355u, 0LL);
      return v4;
    case 0xB:
      *a2 = 49;
      goto LABEL_30;
    case 0xC:
    case 0xD:
      goto LABEL_27;
    case 0xE:
      *a2 = 88;
      goto LABEL_30;
  }
  if ( (unsigned int)(a1 - 15) > 1 )
  {
    goto LABEL_27;
  }
  *a2 = 87;
  if ( (_DWORD)a1 == 16 )
  {
LABEL_11:
    v3 = 1;
    goto LABEL_12;
  }
  v3 = 2;
LABEL_12:
  a2[1] = v3;
  if ( (int)a1 <= 16 )
  {
    if ( (_DWORD)a1 == 16 )
    {
      goto LABEL_14;
    }
    if ( (int)a1 <= 8 )
    {
      goto LABEL_14;
    }
    v6 = a1 - 9;
    if ( !v6 )
    {
      goto LABEL_14;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_14;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      goto LABEL_14;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_14;
    }
    goto LABEL_40;
  }
  if ( (int)a1 > 68 )
  {
    v11 = (_DWORD)a1 == 69;
LABEL_55:
    if ( !v11 )
    {
LABEL_34:
      v4 = -2003292344;
      MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x88982F48, 0x369u, 0LL);
      return v4;
    }
    goto LABEL_14;
  }
  if ( (int)a1 > 23 )
  {
    v14 = a1 - 24;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        a1 = (unsigned int)(v15 - 1);
        if ( (unsigned int)a1 > 1 )
        {
          goto LABEL_34;
        }
      }
    }
    goto LABEL_53;
  }
  if ( (_DWORD)a1 == 23 )
  {
    goto LABEL_14;
  }
  v12 = a1 - 17;
  if ( !v12 || (v13 = v12 - 1) == 0 || (v9 = v13 - 1) == 0 )
  {
LABEL_53:
    v2 = 2;
    goto LABEL_14;
  }
LABEL_40:
  v10 = v9 - 1;
  if ( v10 )
  {
    a1 = (unsigned int)(v10 - 1);
    if ( (_DWORD)a1 )
    {
      v11 = (_DWORD)a1 == 1;
      goto LABEL_55;
    }
  }
LABEL_14:
  v4 = 0;
  a2[2] = v2 == 2;
  return v4;
}
