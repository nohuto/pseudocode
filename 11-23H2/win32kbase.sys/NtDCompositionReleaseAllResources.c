/*
 * XREFs of NtDCompositionReleaseAllResources
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?ReleaseAllResources@CApplicationChannel@DirectComposition@@QEAAXPEA_N@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtDCompositionReleaseAllResources(__int64 a1, _BYTE *a2, __int64 a3)
{
  _BYTE *v3; // rsi
  bool v4; // bl
  signed int v5; // edi
  struct DirectComposition::CApplicationChannel *v6; // rbx
  bool v8; // [rsp+38h] [rbp+10h] BYREF
  struct DirectComposition::CApplicationChannel *v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  v9 = 0LL;
  v4 = 0;
  v8 = 0;
  v5 = a2 == 0LL ? 0xC000000D : 0;
  if ( a2 )
  {
    v5 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v9, a3);
    if ( v5 >= 0 )
    {
      v6 = v9;
      DirectComposition::CApplicationChannel::ReleaseAllResources((size_t *)v9, &v8);
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v6)(v6);
      v4 = v8;
    }
  }
  if ( v5 >= 0 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (_BYTE *)MmUserProbeAddress;
    }
    *v3 = v4;
  }
  return (unsigned int)v5;
}
