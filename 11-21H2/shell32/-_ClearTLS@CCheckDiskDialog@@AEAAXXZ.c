/*
 * XREFs of ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x1802690F0
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802681E0 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180268C70 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x18026A6E4 (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCheckDiskDialog::_ClearTLS(CCheckDiskDialog *this)
{
  AcquireSRWLockExclusive(&g_srwTLSChkDskThreadData);
  if ( !--g_cTLSChkDskThreadData )
  {
    TlsFree(g_iTLSChkDskThreadData);
    g_iTLSChkDskThreadData = 0;
  }
  ReleaseSRWLockExclusive(&g_srwTLSChkDskThreadData);
}
