/*
 * XREFs of BuildCompatibleID @ 0x1C0035B78
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     WStrLen @ 0x1C0003860 (WStrLen.c)
 *     HexToString @ 0x1C0003890 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C00038D0 (RtlStringCbPrintfW.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 */

__int64 __fastcall BuildCompatibleID(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rbx
  __int64 v3; // r9
  unsigned int v4; // r15d
  unsigned int v5; // r12d
  wchar_t *v6; // rsi
  __int16 v7; // dx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r13d
  int v11; // eax
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // r8
  unsigned int v14; // r14d
  __int64 Pool2; // rax
  __int64 v16; // rbp
  __int64 v17; // rdi
  int v18; // eax
  size_t v19; // rbx
  size_t v20; // rbx
  unsigned __int16 v21; // r12
  unsigned __int16 v22; // r11
  _OWORD *v23; // rdi
  __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int64 v27; // [rsp+30h] [rbp-68h]
  unsigned __int16 v28; // [rsp+40h] [rbp-58h]
  unsigned int v29; // [rsp+48h] [rbp-50h]
  unsigned int v30; // [rsp+4Ch] [rbp-4Ch]
  bool v32; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v33; // [rsp+B0h] [rbp+18h]
  unsigned __int16 v34; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 96);
  v2 = 0LL;
  v3 = a1;
  v4 = 0;
  v29 = 0;
  v30 = 0;
  v5 = 0;
  v6 = 0LL;
  v34 = *(_WORD *)(v1 + 140);
  v28 = *(_WORD *)(v1 + 142);
  if ( v34 )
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
          v30 = v8 + 1;
        }
        else
        {
          v4 = WStrLen(L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X") - 1;
          v29 = v4;
        }
      }
    }
  }
  v9 = *(_QWORD *)(v1 + 192);
  v10 = *(unsigned __int16 *)(v9 + 40LL * *(unsigned int *)(v3 + 44) + 2);
  v33 = *(_WORD *)(v9 + 40LL * *(unsigned int *)(v3 + 44));
  if ( v33 == 1 )
  {
    switch ( v10 )
    {
      case 1:
      case 2:
        v6 = L"HID_DEVICE_SYSTEM_MOUSE";
        break;
      case 4:
      case 5:
        v6 = L"HID_DEVICE_SYSTEM_GAME";
        break;
      case 6:
      case 7:
        v6 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        break;
      case 128:
        v6 = L"HID_DEVICE_SYSTEM_CONTROL";
        break;
    }
  }
  else if ( v33 == 12 )
  {
    v6 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  if ( v33 >= 0xFF00u )
  {
    v6 = L"HID_DEVICE_UPR:FF00-FFFF";
LABEL_24:
    v11 = WStrLen(v6);
    v32 = v13 >= v12;
    v14 = v11 + 1;
    goto LABEL_26;
  }
  if ( v6 )
    goto LABEL_24;
  v14 = 0;
  v32 = 0;
LABEL_26:
  Pool2 = ExAllocatePool2(64LL, 2LL * (v4 + (_DWORD)v2 + v14 + v5 + 38), 1130654024LL);
  v16 = Pool2;
  if ( Pool2 )
  {
    v17 = Pool2;
    v18 = v28;
    if ( v4 )
    {
      RtlStringCbPrintfW(
        (NTSTRSAFE_PWSTR)v17,
        2LL * v29,
        L"HID\\VID_%04X&PID_%04X&Col%02X&UP:%04X_U:%04X",
        v34,
        v28,
        *(unsigned __int16 *)(a1 + 40),
        v33,
        v10);
      v18 = v28;
      v17 += 2LL * v29;
      v2 = v30;
    }
    if ( (_DWORD)v2 )
    {
      LODWORD(v27) = v10;
      v19 = 2 * v2;
      LODWORD(v26) = v33;
      LODWORD(v25) = v18;
      RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v17, v19, L"HID\\VID_%04X&PID_%04X&UP:%04X_U:%04X", v34, v25, v26, v27);
      v17 += v19;
    }
    if ( v5 )
    {
      v20 = v5;
      v21 = v33;
      v20 *= 2LL;
      LODWORD(v26) = v10;
      LODWORD(v25) = v33;
      RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v17, v20, L"HID\\VID_%04X&UP:%04X_U:%04X", v34, v25, v26);
      v17 += v20;
    }
    else
    {
      v21 = v33;
    }
    if ( v6 && !v32 )
    {
      memmove((void *)v17, v6, 2LL * v14);
      v17 += 2LL * v14;
      v6 = 0LL;
    }
    *(_OWORD *)v17 = *(_OWORD *)L"HID_DEVICE_UP:%04x_U:%04x";
    *(_OWORD *)(v17 + 16) = *(_OWORD *)L"CE_UP:%04x_U:%04x";
    *(_OWORD *)(v17 + 32) = *(_OWORD *)L"4x_U:%04x";
    *(_DWORD *)(v17 + 48) = *(_DWORD *)L"x";
    HexToString(v17 + 28, v21, 4u);
    HexToString(v17 + 42, v10, v22);
    v23 = (_OWORD *)(v17 + 52);
    if ( v6 )
    {
      memmove(v23, v6, 2LL * v14);
      v23 = (_OWORD *)((char *)v23 + 2 * v14);
    }
    *v23 = *(_OWORD *)L"HID_DEVICE";
    *((_DWORD *)v23 + 4) = *(_DWORD *)L"CE";
    *((_WORD *)v23 + 10) = aHidDevice[10];
  }
  return v16;
}
