/*
 * XREFs of CPublishedMessage_CreateInstance
 * Callers:
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z
 *     ?Release@CPublishedMessage@@UEAAKXZ
 */

__int64 __fastcall CPublishedMessage_CreateInstance(char *a1, __int64 a2, void **a3)
{
  int v5; // edi
  HDPA *v6; // rax
  HDPA *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (HDPA *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 12) = 1;
    *v6 = (HDPA)&CPublishedMessage::`vftable';
    v6[1] = (HDPA)&CPublishedMessage::`vftable'{for `IPropertyStoreFactory'};
    v6[2] = (HDPA)&CPublishedMessage::`vftable'{for `IPersistStream'};
    v6[3] = (HDPA)&CPublishedMessage::`vftable'{for `IPublishedDataPrivate'};
    v6[7] = 0LL;
    v5 = CPublishedMessage::Initialize(v6 + 1, a1);
    if ( v5 >= 0 )
    {
      v5 = QISearch(v7, &`CPublishedMessage::QueryInterface'::`2'::qit, &GUID_00000109_0000_0000_c000_000000000046, a3);
    }
    CPublishedMessage::Release((CPublishedMessage *)v7);
  }
  return (unsigned int)v5;
}
