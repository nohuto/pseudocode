/*
 * XREFs of NtfsReleaseQuotaControlIfOwned @ 0x1C0161678
 * Callers:
 *     TxfExtendTopsStream @ 0x1C0066E44 (TxfExtendTopsStream.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     TxfCreateBackupAttr @ 0x1C0277CF8 (TxfCreateBackupAttr.c)
 * Callees:
 *     NtfsReleaseQuotaControl @ 0x1C0254590 (NtfsReleaseQuotaControl.c)
 */

__int64 __fastcall NtfsReleaseQuotaControlIfOwned(__int64 a1)
{
  __int64 result; // rax
  _WORD *v2; // rbx
  int v4; // esi
  _WORD *v5; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v2 = *(_WORD **)(a1 + 32);
  if ( v2 )
  {
    result = *(unsigned __int16 *)(a1 + 30);
    if ( (_DWORD)result == 1 )
    {
      if ( *v2 == 1805 )
      {
        result = NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
        *(_WORD *)(a1 + 30) = 0;
        *(_QWORD *)(a1 + 32) = 0LL;
      }
    }
    else
    {
      v4 = *(unsigned __int16 *)(a1 + 30);
      do
      {
        v5 = *(_WORD **)v2;
        if ( *(_QWORD *)v2 )
        {
          if ( *v5 == 1805 )
          {
            result = NtfsReleaseQuotaControl(a1, v5);
            *(_QWORD *)v2 = 0LL;
          }
        }
        v2 += 4;
        --v4;
      }
      while ( v4 );
    }
  }
  return result;
}
