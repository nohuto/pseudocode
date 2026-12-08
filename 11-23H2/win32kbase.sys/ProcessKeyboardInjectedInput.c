/*
 * XREFs of ProcessKeyboardInjectedInput
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     ProcessKeyboardInjectedInputViaRim
 * Callees:
 *     __security_check_cookie
 *     VKFromVSC
 *     xxxProcessKeyEvent
 */

void __fastcall ProcessKeyboardInjectedInput(
        struct _UNICODE_STRING *a1,
        __int64 *a2,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a3)
{
  unsigned __int8 v6; // r8
  __int16 v7; // cx
  USHORT MaximumLength; // dx
  USHORT v9; // ax
  USHORT v10; // cx
  __int64 v11; // rcx
  unsigned __int8 *v12; // rax
  int Buffer; // eax
  USHORT v14; // dx
  __int16 v15; // ax
  struct _UNICODE_STRING v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h]

  *(_QWORD *)&v16.Length = 0LL;
  v6 = 0;
  v17 = 0LL;
  if ( a2 )
  {
    v16.Buffer = (PWCH)*a2;
  }
  else
  {
    v16.Buffer = 0LL;
  }
  v7 = *(&a1->MaximumLength + 1);
  if ( (v7 & 0x60) != 0 )
  {
    MaximumLength = v16.MaximumLength;
  }
  else
  {
    LOBYTE(v16.Length) = a1->MaximumLength;
    v6 = VKFromVSC(&v16, (v7 & 2) != 0 ? 0xE0 : 0);
    MaximumLength = v6;
    v16.MaximumLength = v6;
  }
  v9 = *(&a1->MaximumLength + 1);
  if ( (v9 & 0x40) != 0 )
  {
    v10 = a1->MaximumLength;
    v6 = a1->MaximumLength;
    switch ( v10 )
    {
      case 0x10u:
        v6 = -95;
        break;
      case 0x11u:
        v6 = ((v9 & 2) != 0) | 0xA2;
        break;
      case 0x12u:
        v6 = ((v9 & 2) != 0) | 0xA4;
        break;
    }
    MaximumLength = v6 | 0x2000;
    a1->MaximumLength = 0;
    v16.MaximumLength = MaximumLength;
    v9 &= ~0x40u;
    *(&a1->MaximumLength + 1) = v9;
  }
  if ( (v9 & 1) != 0 )
  {
    MaximumLength |= 0x8000u;
    v16.MaximumLength = MaximumLength;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v16.Length = a1->MaximumLength;
    v14 = ((v9 & 1) << 15) | 0x10E7 | MaximumLength;
  }
  else
  {
    if ( (v9 & 2) != 0 )
    {
      v15 = 256;
    }
    else
    {
      if ( (unsigned __int8)(v6 - 96) > 9u && v6 != 110 )
      {
        LODWORD(v11) = 0;
        v12 = ausNumPadCvt;
        while ( v6 != *v12 )
        {
          v11 = (unsigned int)(v11 + 1);
          v12 = &ausNumPadCvt[2 * v11];
          if ( !*(_WORD *)v12 )
          {
            goto LABEL_20;
          }
        }
      }
      v15 = 2048;
    }
    v14 = v15 | MaximumLength;
  }
  v16.MaximumLength = v14;
LABEL_20:
  Buffer = (int)a1->Buffer;
  LODWORD(a1->Buffer) = 0;
  *(_QWORD *)&v17 = *(_QWORD *)&a1->Length;
  *(_DWORD *)(&v16.MaximumLength + 1) = Buffer;
  DWORD2(v17) = 0;
  xxxProcessKeyEvent((unsigned __int8 *)&v16, 0LL, 1u, 0, (__int64)a2, a3);
}
