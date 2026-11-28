/*
 * XREFs of BuildCompatibleID @ 0x1C0035FD0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     WStrLen @ 0x1C0002CA0 (WStrLen.c)
 *     HexToString @ 0x1C0002CD0 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C0002D10 (RtlStringCbPrintfW.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 */

__int64 __fastcall BuildCompatibleID(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rbx
  __int64 v3; // r9
  unsigned int v4; // r12d
  unsigned int v5; // r13d
  wchar_t *v6; // rsi
  __int16 v7; // dx
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebp
  int v11; // eax
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // r8
  unsigned int v14; // r14d
  __int64 Pool2; // rax
  __int64 v16; // r15
  __int64 v17; // rdi
  unsigned int v18; // eax
  int v19; // ecx
  size_t v20; // rbx
  size_t v21; // rbx
  unsigned __int16 v22; // r13
  unsigned __int16 v23; // r11
  _OWORD *v24; // rdi
  __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  __int64 v28; // [rsp+30h] [rbp-68h]
  unsigned __int16 v29; // [rsp+40h] [rbp-58h]
  unsigned int v30; // [rsp+44h] [rbp-54h]
  unsigned int v31; // [rsp+48h] [rbp-50h]
  bool v33; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v34; // [rsp+B0h] [rbp+18h]
  unsigned __int16 v35; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 96);
  v2 = 0LL;
  v3 = a1;
  v4 = 0;
  v30 = 0;
  v31 = 0;
  v5 = 0;
  v6 = 0LL;
  v35 = *(_WORD *)(v1 + 140);
  v29 = *(_WORD *)(v1 + 142);
  if ( v35 )
  {
    v5 = WStrLen(L"HID\\VID_%04X&UP:%04X_U:%04X") + 1;
    if ( *(_BYTE *)(v1 + 2001) )
    {
      if ( v7 )
      {
        if ( *(_DWORD *)(v1 + 200) <= 1u )
        {
          v8 = WStrLen(L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X");
          v2 = (unsigned int)(v8 + 1);
          v31 = v8 + 1;
        }
        else
        {
          v4 = WStrLen(L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X") - 1;
          v30 = v4;
        }
      }
    }
  }
  v9 = *(_QWORD *)(v1 + 192);
  v10 = *(unsigned __int16 *)(v9 + 40LL * *(unsigned int *)(v3 + 44) + 2);
  v34 = *(_WORD *)(v9 + 40LL * *(unsigned int *)(v3 + 44));
  if ( v34 == 1 )
  {
    if ( (_WORD)v10 )
    {
      if ( v10 <= 2 )
      {
        v6 = L"HID_DEVICE_SYSTEM_MOUSE";
      }
      else if ( v10 > 3 )
      {
        if ( v10 <= 5 )
        {
          v6 = L"HID_DEVICE_SYSTEM_GAME";
        }
        else if ( v10 <= 7 )
        {
          v6 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        }
        else if ( (_WORD)v10 == 128 )
        {
          v6 = L"HID_DEVICE_SYSTEM_CONTROL";
        }
      }
    }
  }
  else if ( v34 == 12 )
  {
    v6 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  if ( v34 >= 0xFF00u )
  {
    v6 = L"HID_DEVICE_UPR:FF00-FFFF";
LABEL_23:
    v11 = WStrLen(v6);
    v33 = v13 >= v12;
    v14 = v11 + 1;
    goto LABEL_25;
  }
  if ( v6 )
    goto LABEL_23;
  v14 = 0;
  v33 = 0;
LABEL_25:
  Pool2 = ExAllocatePool2(64LL, 2LL * (v4 + (_DWORD)v2 + v14 + v5 + 38), 1130654024LL);
  v16 = Pool2;
  if ( Pool2 )
  {
    v17 = Pool2;
    v18 = v10;
    if ( v4 )
    {
      RtlStringCbPrintfW(
        (NTSTRSAFE_PWSTR)v17,
        2LL * v30,
        L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X",
        v35,
        v29,
        *(unsigned __int16 *)(a1 + 40),
        v34,
        v10);
      v19 = v29;
      v17 += 2LL * v30;
      v2 = v31;
      v18 = v10;
    }
    else
    {
      v19 = v29;
    }
    if ( (_DWORD)v2 )
    {
      LODWORD(v28) = v18;
      v20 = 2 * v2;
      LODWORD(v27) = v34;
      LODWORD(v26) = v19;
      RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v17, v20, L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X", v35, v26, v27, v28);
      v17 += v20;
    }
    if ( v5 )
    {
      v21 = v5;
      v22 = v34;
      v21 *= 2LL;
      LODWORD(v27) = v10;
      LODWORD(v26) = v34;
      RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v17, v21, L"HID\\VID_%04X&UP:%04X_U:%04X", v35, v26, v27);
      v17 += v21;
    }
    else
    {
      v22 = v34;
    }
    if ( v6 && !v33 )
    {
      memmove((void *)v17, v6, 2LL * v14);
      v17 += 2LL * v14;
      v6 = 0LL;
    }
    *(_OWORD *)v17 = *(_OWORD *)L"HID_DEVICE_UP:%04x_U:%04x";
    *(_OWORD *)(v17 + 16) = *(_OWORD *)L"CE_UP:%04x_U:%04x";
    *(_OWORD *)(v17 + 32) = *(_OWORD *)L"4x_U:%04x";
    *(_DWORD *)(v17 + 48) = *(_DWORD *)L"x";
    HexToString(v17 + 28, v22, 4u);
    HexToString(v17 + 42, v10, v23);
    v24 = (_OWORD *)(v17 + 52);
    if ( v6 )
    {
      memmove(v24, v6, 2LL * v14);
      v24 = (_OWORD *)((char *)v24 + 2 * v14);
    }
    *v24 = *(_OWORD *)L"HID_DEVICE";
    *((_DWORD *)v24 + 4) = *(_DWORD *)L"CE";
    *((_WORD *)v24 + 10) = aHidDevice[10];
  }
  return v16;
}
