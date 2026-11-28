/*
 * XREFs of ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x1803CC7F0
 * Callers:
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x1803C95CC (--1-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ.c)
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x1803C9640 (--1SttExperienceManager@@UEAA@XZ.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1803CBD50 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ @ 0x1803C95D8 (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall std::vector<StoredMessage>::_Tidy(__int64 a1)
{
  HSTRING *v1; // rdi
  HSTRING *v3; // rsi

  v1 = *(HSTRING **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(HSTRING **)(a1 + 8);
    while ( v1 != v3 )
    {
      StoredMessage::~StoredMessage(v1);
      v1 += 5;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
