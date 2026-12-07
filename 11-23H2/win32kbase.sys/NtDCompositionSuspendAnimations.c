/*
 * XREFs of NtDCompositionSuspendAnimations
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionSuspendAnimations(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebx
  struct DirectComposition::CApplicationChannel *v5; // rcx
  struct DirectComposition::CApplicationChannel *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v7, a3);
  if ( v4 >= 0 )
  {
    v5 = v7;
    if ( (a2 != 0) != ((*((_BYTE *)v7 + 241) & 8) != 0) )
    {
      *((_BYTE *)v7 + 241) = *((_BYTE *)v7 + 241) & 0xF7 | (8 * (a2 != 0)) | 4;
    }
    v4 = 0;
    (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v5)(v5);
  }
  return (unsigned int)v4;
}
