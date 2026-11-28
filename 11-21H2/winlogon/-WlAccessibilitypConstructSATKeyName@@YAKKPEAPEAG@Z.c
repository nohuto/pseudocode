/*
 * XREFs of ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400131C0
 * Callers:
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x140012DE8 (-IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001F0D8 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400381B4 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140038354 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400636B4 (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

__int64 __fastcall WlAccessibilitypConstructSATKeyName(unsigned int Value, unsigned __int16 **a2)
{
  wchar_t *v4; // rcx
  __int64 v5; // r8
  wchar_t v6; // ax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v10; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v12; // r11
  __int64 v13; // rdx
  unsigned __int16 *v14; // rcx
  int v15; // r10d
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  char *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  signed __int64 v22; // r8
  __int16 v23; // ax
  __int64 v24; // rcx
  unsigned __int16 *v25; // rax
  char *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  signed __int64 v29; // r9
  __int16 v30; // ax
  __int64 v32; // r8
  __int64 v33; // r8
  wchar_t v34[56]; // [rsp+20h] [rbp-98h] BYREF

  v4 = v34;
  v5 = 50LL;
  while ( v5 != -2147483596 )
  {
    v6 = *(wchar_t *)((char *)v4 + (char *)L"Session" - (char *)v34);
    if ( !v6 )
      break;
    *v4++ = v6;
    if ( !--v5 )
      return 122LL;
  }
  v7 = -1LL;
  *v4 = 0;
  v8 = -1LL;
  while ( v34[++v8] != 0 )
    ;
  _ultow(Value, &v34[v8], 10);
  do
    ++v7;
  while ( v34[v7] );
  v10 = v7 + 60;
  ProcessHeap = GetProcessHeap();
  v12 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v10);
  if ( !v12 )
    return 14LL;
  if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
  {
    v15 = -2147024809;
    if ( v10 )
    {
      *v12 = 0;
      return (unsigned __int16)v15;
    }
  }
  else
  {
    v13 = v10;
    v14 = v12;
    v15 = 0;
    while ( 2147483646 - v10 + v13 )
    {
      v16 = *(unsigned __int16 *)((char *)v14
                                + (char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility"
                                - (char *)v12);
      if ( !v16 )
      {
        if ( v13 )
          break;
LABEL_53:
        --v14;
        v15 = -2147024774;
        break;
      }
      *v14++ = v16;
      if ( !--v13 )
        goto LABEL_53;
    }
    *v14 = 0;
  }
  if ( v15 >= 0 )
  {
    if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
    {
      LOWORD(v15) = 87;
    }
    else
    {
      v17 = v10;
      v18 = v12;
      v15 = 0;
      while ( *v18 )
      {
        ++v18;
        if ( !--v17 )
        {
          v15 = -2147024809;
          v32 = 0LL;
          goto LABEL_26;
        }
      }
      v32 = v10 - v17;
LABEL_26:
      if ( v15 >= 0 )
      {
        v19 = (char *)&v12[v32];
        v15 = 0;
        v20 = v10 - v32;
        if ( v10 == v32 )
        {
LABEL_56:
          v19 -= 2;
          v15 = -2147024774;
        }
        else
        {
          v21 = 2147483646LL;
          v22 = (char *)L"\\" - v19;
          while ( v21 )
          {
            v23 = *(_WORD *)&v19[v22];
            if ( !v23 )
            {
              if ( !v20 )
                goto LABEL_56;
              break;
            }
            *(_WORD *)v19 = v23;
            --v21;
            v19 += 2;
            if ( !--v20 )
              goto LABEL_56;
          }
        }
        *(_WORD *)v19 = 0;
        if ( v15 >= 0 )
        {
          if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
          {
            v15 = -2147024809;
            goto LABEL_50;
          }
          v24 = v10;
          v25 = v12;
          v15 = 0;
          while ( *v25 )
          {
            ++v25;
            if ( !--v24 )
            {
              v15 = -2147024809;
              v33 = 0LL;
              goto LABEL_39;
            }
          }
          v33 = v10 - v24;
LABEL_39:
          if ( v15 >= 0 )
          {
            v26 = (char *)&v12[v33];
            v15 = 0;
            v27 = v10 - v33;
            if ( v10 == v33 )
            {
LABEL_45:
              v26 -= 2;
              v15 = -2147024774;
            }
            else
            {
              v28 = 2147483646LL;
              v29 = (char *)v34 - v26;
              while ( v28 )
              {
                v30 = *(_WORD *)&v26[v29];
                if ( !v30 )
                {
                  if ( !v27 )
                    goto LABEL_45;
                  break;
                }
                *(_WORD *)v26 = v30;
                --v28;
                v26 += 2;
                if ( !--v27 )
                  goto LABEL_45;
              }
            }
            *(_WORD *)v26 = 0;
LABEL_50:
            if ( v15 >= 0 )
            {
              *a2 = v12;
              return 0LL;
            }
          }
        }
      }
    }
  }
  return (unsigned __int16)v15;
}
