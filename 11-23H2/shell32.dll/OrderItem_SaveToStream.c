/*
 * XREFs of ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z
 * Callers:
 *     DPA_SaveStream
 * Callees:
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall OrderItem_SaveToStream(
        struct _DPASTREAMINFO *a1,
        struct IStream *a2,
        const struct IShellFolder2 *a3)
{
  const struct ORDERITEM2 *pvItem; // rbx
  __int64 result; // rax
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  pvItem = (const struct ORDERITEM2 *)a1->pvItem;
  result = 1LL;
  if ( *(_QWORD *)pvItem )
  {
    v7[0] = OrderItem_SaveToStreamWorker((const struct ORDERITEM2 *)a1->pvItem, 0LL, 0LL, a3);
    v7[1] = *((_DWORD *)pvItem + 2);
    result = OrderItem_SaveToStreamWorker(pvItem, (const struct tagOISTREAMITEM *)v7, a2, a3);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
