/*
 * XREFs of USBPORT_GetHcFlavor @ 0x1C0028630
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00348E4 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_GetHcFlavor(__int64 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 a4)
{
  ULONG_PTR v4; // rbx
  unsigned int v6; // edi
  int v7; // r14d
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+68h] [rbp+28h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = a3;
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v8 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) - 1);
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) == 1 )
  {
    v9 = 100;
    goto LABEL_8;
  }
  v8 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) - 2);
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) == 2 )
  {
    v12 = 200;
    v9 = 200;
  }
  else
  {
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) != 3 )
    {
      v9 = 0;
LABEL_8:
      v12 = v9;
      goto LABEL_9;
    }
    v12 = 1000;
    v9 = 1000;
  }
LABEL_9:
  if ( a2 == 4165 )
  {
    v10 = 51297LL;
    if ( (_WORD)v6 == 0xC861 )
    {
      v12 = 101;
      goto LABEL_54;
    }
  }
  v10 = 4358LL;
  v8 = 256LL;
  if ( v9 != 200 )
  {
    if ( v9 == 1000 )
    {
      if ( a2 == 4147 )
      {
        v12 = 2000;
        goto LABEL_43;
      }
LABEL_46:
      if ( a2 != 4358 )
      {
LABEL_50:
        if ( a2 != -32634 )
          goto LABEL_54;
        goto LABEL_51;
      }
      if ( (_WORD)v6 != 12344 )
        goto LABEL_54;
LABEL_48:
      if ( (_BYTE)v7 != 80 )
        goto LABEL_54;
      *(_DWORD *)(v4 + 1328) |= 0x100u;
      *(_DWORD *)(v4 + 1356) = 2;
      goto LABEL_50;
    }
LABEL_42:
    if ( a2 == 4147 )
    {
LABEL_43:
      if ( v6 != 53 || (_BYTE)v7 != 65 )
        goto LABEL_54;
      *(_DWORD *)(v4 + 1328) |= 0x100u;
      *(_DWORD *)(v4 + 1356) = 2;
      goto LABEL_46;
    }
    goto LABEL_46;
  }
  if ( a2 != -32634 )
  {
    if ( a2 == 4358 )
    {
      if ( (_WORD)v6 != 12344 )
        goto LABEL_54;
      v12 = v7 + 250;
      goto LABEL_48;
    }
    goto LABEL_42;
  }
  v10 = v6;
  if ( v6 > 0x2487 )
  {
    v10 = v6 - 9410;
    if ( v6 == 9410 || (v10 = v6 - 9412, v6 == 9412) || (v10 = v6 - 9415, v6 == 9415) )
    {
      v12 = 207;
      goto LABEL_51;
    }
    v10 = v6 - 28704;
    if ( v6 == 28704 )
    {
      v12 = 202;
      goto LABEL_51;
    }
    v10 = v6 - 28946;
    if ( v6 == 28946 || v6 == 29082 )
      goto LABEL_33;
    goto LABEL_31;
  }
  if ( v6 != 9351 )
  {
    v10 = v6 - 9234;
    if ( v6 == 9234 || (v10 = v6 - 9250, v6 == 9250) )
    {
      v12 = 205;
      goto LABEL_51;
    }
    v10 = v6 - 9282;
    if ( v6 == 9282 || (v10 = v6 - 9284, v6 == 9284) )
    {
      v12 = 203;
      goto LABEL_51;
    }
    v10 = v6 - 9346;
    if ( v6 != 9346 && v6 != 9348 )
    {
LABEL_31:
      v10 = 28672LL;
      if ( (v6 & 0xF000) != 0x7000 )
      {
        v12 = 249;
        goto LABEL_51;
      }
LABEL_33:
      v12 = 201;
      goto LABEL_51;
    }
  }
  v12 = 206;
LABEL_51:
  LOWORD(v6) = v6 - 9410;
  if ( (unsigned __int16)v6 <= 5u )
  {
    v10 = 37LL;
    if ( _bittest((const int *)&v10, v6) )
    {
      *(_DWORD *)(v4 + 1328) |= 0x100u;
      *(_DWORD *)(v4 + 1356) = 7;
    }
  }
LABEL_54:
  LOBYTE(v8) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v10, *(_QWORD *)(v4 + 1024), v8, L"HcFlavor", 18, &v12, 4);
  return v12;
}
