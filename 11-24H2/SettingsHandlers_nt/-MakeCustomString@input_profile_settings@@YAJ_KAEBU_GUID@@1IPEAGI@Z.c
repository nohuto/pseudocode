/*
 * XREFs of ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z @ 0x18029F844
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x180299F78 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x1802975AC (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 */

__int64 __fastcall input_profile_settings::MakeCustomString(
        input_profile_settings *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        wchar_t *Buffer)
{
  unsigned int v5; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r9d
  PCWSTR StringRawBuffer; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  UINT32 length; // [rsp+30h] [rbp-B9h] BYREF
  HSTRING string; // [rsp+38h] [rbp-B1h] BYREF
  unsigned __int16 v25[38]; // [rsp+40h] [rbp-A9h] BYREF
  unsigned __int16 v26[42]; // [rsp+8Ch] [rbp-5Dh] BYREF

  v5 = (unsigned int)a4;
  v8 = 0;
  if ( !Buffer )
  {
    v8 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(
        (__int64)this,
        (__int64)a2,
        "input_profile_settings::MakeCustomString",
        465,
        87);
    return v8;
  }
  *Buffer = 0;
  v9 = 0LL;
  length = 0;
  if ( this )
  {
    string = 0LL;
    v10 = Bcp47FromCompactTagInternal(this, &string);
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v8;
      v13 = 475;
      goto LABEL_42;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    v8 = StringCchPrintfW(Buffer, 120LL, L"%s", StringRawBuffer);
    WindowsDeleteString(string);
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v16, v15, "input_profile_settings::MakeCustomString", 479, v8);
      return v8;
    }
    v9 = length;
    if ( length > 0x78 )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v16, length, "input_profile_settings::MakeCustomString", 480, 5);
      return v8;
    }
  }
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v17 )
  {
    if ( (unsigned int)v9 + ((_DWORD)v9 != 0) + 77 > 0x78 )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(58LL, v9, "input_profile_settings::MakeCustomString", 486, 5);
      return v8;
    }
    if ( (_DWORD)v9 )
    {
      Buffer[(unsigned int)v9] = 58;
      ++length;
    }
    if ( !(unsigned int)CLSIDToStringW(a2, v25) )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v19, v18, "input_profile_settings::MakeCustomString", 497, 5);
      return v8;
    }
    if ( !(unsigned int)CLSIDToStringW(a3, v26) )
    {
      v8 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v21, v20, "input_profile_settings::MakeCustomString", 498, 5);
      return v8;
    }
    v10 = StringCchPrintfW(&Buffer[length], 120 - length, L"%s", v25);
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v8;
      v13 = 499;
      goto LABEL_42;
    }
    v9 = length + 76;
    length += 76;
  }
  if ( !v5 )
    return v8;
  if ( (_DWORD)v9 )
  {
    if ( (unsigned int)(v9 + 10) <= 0x78 )
    {
      Buffer[(unsigned int)v9] = 58;
      ++length;
      v10 = StringCchPrintfW(&Buffer[length], 120 - length, L"%08X", v5);
      v8 = v10;
      if ( v10 >= 0 || (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v8;
      v13 = 511;
LABEL_42:
      McTemplateU0sqq_EventWriteTransfer(v12, v11, "input_profile_settings::MakeCustomString", v13, v10);
      return v8;
    }
    v8 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(58LL, v9, "input_profile_settings::MakeCustomString", 507, 5);
  }
  else
  {
    v8 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(58LL, v9, "input_profile_settings::MakeCustomString", 506, 5);
  }
  return v8;
}
