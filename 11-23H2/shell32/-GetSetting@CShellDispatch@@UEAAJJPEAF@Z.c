/*
 * XREFs of ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18065F090
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800AAC40 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1802950F0 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 */

__int64 __fastcall CShellDispatch::GetSetting(CShellDispatch *this, signed int a2, __int16 *a3)
{
  unsigned int v3; // esi
  int v7; // ecx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  char v12; // al
  char v13; // al
  char v14; // al
  __int16 v15; // ax
  char v16; // al
  char v17; // al
  bool v18; // cf
  char v19; // al
  int v20; // edx
  int v21; // eax
  char v22; // al
  struct $D321FDA48A4D82B6F6ABB6499405B63E v23; // [rsp+20h] [rbp-30h] BYREF

  v3 = 0;
  if ( !a3 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) )
    return (unsigned int)-2147024891;
  memset(&v23, 0, sizeof(v23));
  SHGetSetSettings(&v23, a2, 0);
  v7 = 0x4000;
  if ( a2 > 0x4000 )
  {
    if ( a2 > 0x100000 )
    {
      if ( a2 == 0x200000 )
      {
        v16 = *((_BYTE *)&v23 + 28);
        goto LABEL_21;
      }
      if ( a2 != 0x400000 )
      {
        if ( a2 == 0x800000 )
        {
          v12 = *((_BYTE *)&v23 + 28);
          goto LABEL_14;
        }
        if ( a2 == 0x1000000 )
        {
          v14 = *((_BYTE *)&v23 + 28);
          goto LABEL_16;
        }
        if ( a2 != 0x2000000 )
          goto LABEL_58;
        v19 = *((_BYTE *)&v23 + 28);
LABEL_28:
        v13 = v19 & 0x20;
        goto LABEL_24;
      }
      v22 = *((_BYTE *)&v23 + 28);
    }
    else
    {
      if ( a2 == 0x100000 )
      {
        v21 = *(_DWORD *)&v23 & 0x10000;
        goto LABEL_39;
      }
      v20 = 0x8000;
      if ( a2 != 0x8000 )
      {
        if ( a2 != 0x10000 )
        {
          if ( a2 == 0x20000 )
          {
            v21 = *(_WORD *)&v23 & 0x2000;
            goto LABEL_39;
          }
          if ( a2 != 0x40000 )
          {
            if ( a2 != 0x80000 )
              goto LABEL_58;
            v17 = *((_BYTE *)&v23 + 28);
LABEL_23:
            v13 = v17 & 1;
            goto LABEL_24;
          }
          goto LABEL_35;
        }
LABEL_36:
        v21 = v7 & *(_DWORD *)&v23;
        goto LABEL_39;
      }
      v22 = (char)v23;
    }
    v13 = v22 & 4;
    goto LABEL_24;
  }
  if ( a2 == 0x4000 )
  {
    v21 = *(_WORD *)&v23 & 0x1000;
    goto LABEL_39;
  }
  if ( a2 > 128 )
  {
    v7 = 256;
    if ( a2 == 256 )
    {
      v21 = *(_WORD *)&v23 & 0x200;
      goto LABEL_39;
    }
    v20 = 1024;
    if ( a2 == 1024 )
    {
      v13 = *(_BYTE *)&v23 & 0x80;
      goto LABEL_24;
    }
    if ( a2 != 2048 )
    {
      if ( a2 != 4096 )
      {
        if ( a2 != 0x2000 )
          goto LABEL_58;
        v21 = *(_WORD *)&v23 & 0x800;
LABEL_39:
        v18 = v21 != 0;
        goto LABEL_25;
      }
LABEL_35:
      v21 = v20 & *(_DWORD *)&v23;
      goto LABEL_39;
    }
    goto LABEL_36;
  }
  if ( a2 == 128 )
  {
    v19 = (char)v23;
    goto LABEL_28;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v17 = (char)v23;
    goto LABEL_23;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v16 = (char)v23;
LABEL_21:
    v13 = v16 & 2;
    goto LABEL_24;
  }
  v10 = v9 - 2;
  if ( !v10 )
  {
    if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
      v15 = -1;
    else
      v15 = 0;
    goto LABEL_26;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    v14 = (char)v23;
LABEL_16:
    v13 = v14 & 0x10;
    goto LABEL_24;
  }
  if ( v11 != 24 )
  {
LABEL_58:
    *a3 = 0;
    return v3;
  }
  v12 = (char)v23;
LABEL_14:
  v13 = v12 & 8;
LABEL_24:
  v18 = v13 != 0;
LABEL_25:
  v15 = -v18;
LABEL_26:
  *a3 = v15;
  return v3;
}
