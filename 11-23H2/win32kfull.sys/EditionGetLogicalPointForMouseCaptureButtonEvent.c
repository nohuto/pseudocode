/*
 * XREFs of EditionGetLogicalPointForMouseCaptureButtonEvent
 * Callers:
 *     <none>
 * Callees:
 *     TransformVectorWithInputTargetPrecedence
 */

__int64 __fastcall EditionGetLogicalPointForMouseCaptureButtonEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5)
{
  struct tagPOINT *v5; // rdi
  const struct tagWND *v8; // rsi
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v5 = (struct tagPOINT *)a5;
  *(_QWORD *)a5 = a3;
  v8 = *(const struct tagWND **)(a1 + 80);
  result = IsWindowDesktopComposed((__int64)v8);
  if ( (_DWORD)result )
  {
    result = TransformVectorWithInputTargetPrecedence(v8, v5, 0LL);
    if ( !(_DWORD)result )
    {
      if ( *(const struct tagWND **)(a2 + 80) == v8 )
      {
        *v5 = (struct tagPOINT)a4;
      }
      else
      {
        return PhysicalToLogicalDPIPoint(
                 (__int64)v5,
                 (__int64)&v10,
                 *(unsigned int *)(*((_QWORD *)v8 + 5) + 288LL),
                 0LL);
      }
    }
  }
  return result;
}
