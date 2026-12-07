/*
 * XREFs of ExpSetTimer
 * Callers:
 *     NtSetTimer
 *     NtSetTimerEx
 * Callees:
 *     ExpSetTimerObject
 *     ExpSetTimerObject2
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS __fastcall ExpSetTimer(
        void *a1,
        KPROCESSOR_MODE a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        ULONG Period,
        ULONG TolerableDelay,
        _BYTE *a10)
{
  NTSTATUS result; // eax
  struct _OBJECT_TYPE *v14; // rax
  PVOID Object; // [rsp+50h] [rbp-18h] BYREF

  Object = 0LL;
  result = ObReferenceObjectByHandle(a1, 2u, 0LL, a2, &Object, 0LL);
  if ( result >= 0 )
  {
    v14 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)];
    if ( v14 == ExpIRTimerObjectType )
    {
      if ( a4 || a5 || a6 || TolerableDelay || a10 )
      {
        ObfDereferenceObjectWithTag(Object, 'tlfD');
        return STATUS_INVALID_PARAMETER;
      }
      else
      {
        return ExpSetTimerObject2(Object, (__int64 *)a3, 10000LL * Period, 0LL);
      }
    }
    else if ( v14 == ExTimerObjectType )
    {
      return ExpSetTimerObject((ULONG_PTR)Object, a2, a3, a4, a5, a6, a7, Period, TolerableDelay, a10);
    }
    else
    {
      ObfDereferenceObjectWithTag(Object, 'tlfD');
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  return result;
}
