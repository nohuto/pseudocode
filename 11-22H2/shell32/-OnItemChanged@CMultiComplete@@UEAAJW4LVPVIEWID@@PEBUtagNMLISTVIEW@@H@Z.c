/*
 * XREFs of ?OnItemChanged@CMultiComplete@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x18059D850
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::OnItemChanged(__int64 a1, int a2, __int64 a3)
{
  int v4; // edi
  _QWORD *ItemPtr; // rsi
  __int64 *v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rax

  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( a2 == 1 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v4 = *(_DWORD *)(a3 + 32);
      if ( ((*(_BYTE *)(a3 + 36) ^ *(_BYTE *)(a3 + 32)) & 2) != 0 )
      {
        ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 192), *(_DWORD *)(a3 + 24));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), 0LL);
        v6 = *(__int64 **)(a1 + 48);
        v7 = (_QWORD *)*ItemPtr;
        v8 = *v6;
        if ( (v4 & 2) != 0 )
          (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 40))(v6, *v7);
        else
          (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 48))(v6, *v7);
      }
    }
  }
  return 0LL;
}
