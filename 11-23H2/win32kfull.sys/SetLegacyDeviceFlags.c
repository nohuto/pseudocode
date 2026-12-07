/*
 * XREFs of ?SetLegacyDeviceFlags@@YAXPEAUtagPROCESS_HID_TABLE@@PEBUtagRAWINPUTDEVICE@@@Z
 * Callers:
 *     ?SetProcDeviceRequest@@YAHPEAUtagPROCESSINFO@@PEAUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KW4_REGISTER_RAW_INPUT_INTERNAL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SetLegacyDeviceFlags(struct tagPROCESS_HID_TABLE *a1, const struct tagRAWINPUTDEVICE *a2)
{
  DWORD v3; // eax
  int v4; // r8d
  unsigned int v5; // r8d
  DWORD v6; // eax
  DWORD v7; // ecx
  int v8; // eax
  int v9; // r8d
  unsigned int v10; // r8d

  v3 = a2->dwFlags & 0xF0;
  if ( (!v3 || v3 == 48) && a2->usUsagePage == 1 )
  {
    if ( a2->usUsage == 6 )
    {
      v4 = 0;
      if ( v3 == 48 )
      {
        v4 = 32;
      }
      v5 = *((_DWORD *)a1 + 25) & 0xFFFFFFDF | v4;
      *((_DWORD *)a1 + 25) = v5;
      v6 = v5 ^ (a2->dwFlags ^ v5) & 0x200;
      *((_DWORD *)a1 + 25) = v6;
      v7 = v6 ^ (a2->dwFlags ^ v6) & 0x400;
      *((_DWORD *)a1 + 25) = v7;
      v8 = ((unsigned __int16)v7 ^ (unsigned __int16)(a2->dwFlags >> 2)) & 0x1000;
LABEL_7:
      *((_DWORD *)a1 + 25) = v7 ^ v8;
      return;
    }
    if ( a2->usUsage == 2 )
    {
      v9 = 0;
      if ( v3 == 48 )
      {
        v9 = 2;
      }
      v10 = *((_DWORD *)a1 + 25) & 0xFFFFFFFD | v9;
      *((_DWORD *)a1 + 25) = v10;
      v7 = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(a2->dwFlags >> 1)) & 0x100;
      *((_DWORD *)a1 + 25) = v7;
      v8 = ((unsigned __int16)v7 ^ (unsigned __int16)(a2->dwFlags >> 4)) & 0x800;
      goto LABEL_7;
    }
  }
}
