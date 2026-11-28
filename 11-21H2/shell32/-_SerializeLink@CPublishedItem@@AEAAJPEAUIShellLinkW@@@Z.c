/*
 * XREFs of ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x180516DA8
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180514650 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180514D10 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SerializeLinkToText @ 0x180291A94 (SerializeLinkToText.c)
 */

__int64 __fastcall CPublishedItem::_SerializeLink(CPublishedItem *this, struct IShellLinkW *a2)
{
  int v3; // edi
  __int64 *v4; // rcx
  HLOCAL v5; // rbx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v3 = SerializeLinkToText(a2, &hMem);
  if ( v3 >= 0 )
  {
    v4 = (__int64 *)*((_QWORD *)this + 5);
    v5 = hMem;
    v9 = 0LL;
    v8 = 0LL;
    LOWORD(v8) = 31;
    v6 = *v4;
    *((_QWORD *)&v8 + 1) = hMem;
    v3 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v6 + 32))(v4, L"serializedLink", &v8);
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
