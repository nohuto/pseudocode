/*
 * XREFs of Notify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 *     ValidateArgTypes
 */

__int64 __fastcall Notify(__int64 a1, __int64 a2)
{
  const void *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v7; // al
  int v8; // eax

  LODWORD(v4) = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, "OI");
  if ( !(_DWORD)v4 )
  {
    v5 = *(_QWORD *)(a2 + 80);
    if ( *(_QWORD *)(v5 + 56) <= 0xFFuLL )
    {
      if ( ghNotify )
      {
        v6 = *(_QWORD *)(v5 + 16);
        v7 = gdwfAMLI;
        *(_QWORD *)(a2 + 64) = v6;
        if ( (v7 & 4) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 112));
        }
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64 (__fastcall *)(), __int64))ghNotify)(
               2LL,
               *(unsigned int *)(*(_QWORD *)(a2 + 80) + 56LL),
               *(_QWORD *)(a2 + 64) + 120LL,
               qword_1C00702B0,
               RestartCtxtCallback,
               a1 + 328);
        v4 = (const void *)v8;
        if ( v8 == 259 )
        {
          LODWORD(v4) = 32772;
        }
        else if ( v8 )
        {
          LogError(-1072431098);
          AcpiDiagTraceAmlError(a1, -1072431098);
          PrintDebugMessage(114, v4, 0LL, 0LL, 0LL);
          LODWORD(v4) = -1072431098;
        }
      }
    }
    else
    {
      LODWORD(v4) = -1072431089;
      LogError(-1072431089);
      AcpiDiagTraceAmlError(a1, -1072431089);
      PrintDebugMessage(115, *(const void **)(*(_QWORD *)(a2 + 80) + 56LL), 0LL, 0LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
