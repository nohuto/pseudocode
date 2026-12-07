/*
 * XREFs of Divide
 * Callers:
 *     <none>
 * Callees:
 *     PushFrame
 *     ValidateArgTypes
 *     ValidateTarget
 */

__int64 __fastcall Divide(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v4 = ValidateArgTypes((__int64)a1, *(_QWORD *)(a2 + 80), 0, "II");
  if ( !v4 )
  {
    v4 = ValidateTarget((__int64)a1, *(_QWORD *)(a2 + 80) + 80LL, (void *)0x87, (__int64)&v8);
    if ( !v4 )
    {
      v4 = ValidateTarget((__int64)a1, *(_QWORD *)(a2 + 80) + 120LL, (void *)0x87, (__int64)&v9);
      if ( !v4 )
      {
        v5 = *(_QWORD *)(a2 + 88);
        v8 = 0LL;
        v4 = PushFrame(a1, 1414745936, 0x38u, (__int64)ProcessDivide, &v8);
        if ( !v4 )
        {
          v6 = v8;
          *(_QWORD *)(v8 + 32) = a2;
          *(_QWORD *)(v6 + 40) = 0LL;
          *(_QWORD *)(v6 + 48) = v5;
        }
      }
    }
  }
  return v4;
}
