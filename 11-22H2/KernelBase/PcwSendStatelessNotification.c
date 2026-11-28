/*
 * XREFs of PcwSendStatelessNotification @ 0x1800FDCE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007550C @ 0x18007550C (sub_18007550C.c)
 */

__int64 __fastcall PcwSendStatelessNotification(
        __int16 *a1,
        int a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        PVOID OutputBuffer,
        ULONG a7,
        _DWORD *a8)
{
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  _QWORD InputBuffer[2]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+44h] [rbp-24h]
  char v14; // [rsp+48h] [rbp-20h]
  __int16 v15; // [rsp+4Ah] [rbp-1Eh]
  __int64 v16; // [rsp+50h] [rbp-18h]

  v8 = 0;
  v15 = *a1;
  v16 = *((_QWORD *)a1 + 1);
  v12 = a5;
  v13 = a2;
  InputBuffer[1] = a4;
  if ( a3 )
  {
    InputBuffer[0] = *a3;
    v14 = 1;
  }
  else
  {
    v14 = 0;
  }
  v9 = sub_18007550C(0x22403Bu, InputBuffer, 0x28u, OutputBuffer, a7, a8);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v8;
}
