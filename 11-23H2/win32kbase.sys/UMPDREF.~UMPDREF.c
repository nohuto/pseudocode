/*
 * XREFs of ??1UMPDREF@@QEAA@XZ
 * Callers:
 *     ?vRelease@UMPDOBJ@@SAXPEAV1@H@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     HmgDecrementShareReferenceCountEx
 */

void __fastcall UMPDREF::~UMPDREF(char **this)
{
  char *v2; // rcx
  char *v3; // rdi
  int v4; // eax

  v2 = *this;
  if ( v2 )
  {
    HmgDecrementShareReferenceCountEx((__int64)v2, 0LL);
    v3 = *this;
    if ( qword_1C028CDF8 )
    {
      if ( (int)qword_1C028CDF8() >= 0 )
      {
        v4 = (int)qword_1C028CE00;
        if ( qword_1C028CE00 )
        {
          v4 = qword_1C028CE00(v3);
        }
        if ( v4 )
        {
          if ( *this )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *this);
          }
        }
      }
    }
  }
}
