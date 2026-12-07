/*
 * XREFs of NtDCompositionTelemetrySetApplicationId
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset
 */

__int64 __fastcall NtDCompositionTelemetrySetApplicationId(unsigned int a1, size_t Size, char *Src)
{
  int v6; // ebx
  __int64 v7; // r8
  struct DirectComposition::CApplicationChannel *v8; // rsi
  struct DirectComposition::CApplicationChannel *v10; // [rsp+28h] [rbp-170h] BYREF
  unsigned __int16 v11[152]; // [rsp+30h] [rbp-168h] BYREF

  v6 = 0;
  v10 = 0LL;
  memset(v11, 0, 0x12EuLL);
  if ( !Src || !Size || (Size & 1) != 0 || Size > 0x12C )
  {
    v6 = -1073741811;
  }
  if ( v6 >= 0 )
  {
    if ( &Src[Size] < Src || (unsigned __int64)&Src[Size] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v11, Src, Size);
    v6 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v10, v7);
    v8 = v10;
    if ( v6 >= 0 )
    {
      v6 = DirectComposition::CApplicationChannel::TelemetrySetApplicationId(v10, v11);
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v8)(v8);
    }
  }
  return (unsigned int)v6;
}
