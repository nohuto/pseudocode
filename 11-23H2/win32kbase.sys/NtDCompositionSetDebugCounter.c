/*
 * XREFs of NtDCompositionSetDebugCounter
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionSetDebugCounter(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebx
  struct DirectComposition::CApplicationChannel *v5; // r8
  int v6; // ecx
  int v7; // ecx
  struct DirectComposition::CApplicationChannel *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v4 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v9, a3);
  if ( v4 >= 0 )
  {
    v5 = v9;
    v6 = *((_DWORD *)v9 + 646);
    if ( a2 )
    {
      if ( v6 )
      {
        if ( v6 == 3 )
        {
          *((_DWORD *)v9 + 646) = 2;
        }
      }
      else
      {
        *((_DWORD *)v9 + 646) = 1;
      }
    }
    else
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          *((_DWORD *)v9 + 646) = 3;
        }
      }
      else
      {
        *((_DWORD *)v9 + 646) = 0;
      }
    }
    (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v5)(v5);
  }
  return (unsigned int)v4;
}
