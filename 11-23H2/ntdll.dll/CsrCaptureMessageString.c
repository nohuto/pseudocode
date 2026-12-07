/*
 * XREFs of CsrCaptureMessageString
 * Callers:
 *     CsrCaptureMessageMultiUnicodeStringsInPlace
 * Callees:
 *     CsrAllocateMessagePointer
 *     memmove
 */

void __fastcall CsrCaptureMessageString(__int64 a1, const void *a2, int a3, unsigned int a4, unsigned __int16 *a5)
{
  void **v8; // rdi
  _QWORD *v9; // r8

  if ( !LdrpIsSecureProcess )
  {
    v8 = (void **)(a5 + 4);
    v9 = a5 + 4;
    if ( a2 )
    {
      *a5 = a3;
      a5[1] = CsrAllocateMessagePointer(a1, a4, v9);
      if ( a3 )
      {
        memmove(*v8, a2, a4);
      }
      if ( *a5 < a5[1] )
      {
        *((_BYTE *)*v8 + *a5) = 0;
      }
    }
    else
    {
      *a5 = 0;
      a5[1] = a4;
      CsrAllocateMessagePointer(a1, a4, v9);
      if ( a4 )
      {
        *(_BYTE *)*v8 = 0;
      }
    }
  }
}
