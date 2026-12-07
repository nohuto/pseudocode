/*
 * XREFs of ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 *     ??1SttExperienceManager@@UEAA@XZ
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ
 */

__int64 __fastcall std::vector<StoredMessage>::_Tidy(__int64 *a1)
{
  HSTRING *v1; // rdi
  HSTRING *v3; // rsi
  __int64 result; // rax

  v1 = (HSTRING *)*a1;
  if ( *a1 )
  {
    v3 = (HSTRING *)a1[1];
    while ( v1 != v3 )
    {
      StoredMessage::~StoredMessage(v1);
      v1 += 5;
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
