/*
 * XREFs of ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x18006F5FC
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x18006F2B4 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?Release@CZOrderManager@@UEAAKXZ @ 0x18006F690 (-Release@CZOrderManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall ZOrderManager_Create(struct IZOrderManager **ppv)
{
  CZOrderManager *v2; // rax
  CZOrderManager *v3; // rbx
  unsigned int v4; // edi

  *ppv = 0LL;
  v2 = (CZOrderManager *)operator new(0x28uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = &CZOrderManager::`vftable';
    *((_DWORD *)v2 + 2) = 1;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 1LL;
    *((_BYTE *)v2 + 32) = 0;
    v4 = QISearch(
           v2,
           &`CZOrderManager::QueryInterface'::`2'::qit,
           &GUID_5accb5af_7008_42a6_9374_90121dbace3b,
           (void **)ppv);
    CZOrderManager::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
