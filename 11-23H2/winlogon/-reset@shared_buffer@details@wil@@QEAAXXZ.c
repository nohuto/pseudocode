/*
 * XREFs of ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x140052BF8
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x14004E614 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??1?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x14004F80C (--1-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VWi.c)
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x14004FAF4 (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x140055470 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip.c)
 *     ??4?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x14008A5A4 (--4-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VWi.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x14008CC98 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x140090D7C (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x140090E08 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x1400AD1C8 (--1ResultException@wil@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::shared_buffer::reset(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *this;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *this;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v3);
    }
    *this = 0LL;
    this[1] = 0LL;
  }
}
