/*
 * XREFs of ?Filter@CFolderItemsMultiLevel@@UEAAJJPEAG@Z @ 0x18065E670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemsMultiLevel::Filter(CFolderItemsMultiLevel *this, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v3 )
    return *(_DWORD *)(v3 + 24) != 0 ? 0x80070005 : 0;
  return result;
}
