/*
 * XREFs of ?InvokeVerb@CFolderItem@@UEAAJUtagVARIANT@@@Z @ 0x1805AFA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x1805AFA90 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 */

__int64 __fastcall CFolderItem::InvokeVerb(CFolderItem *this, struct tagVARIANT *a2)
{
  __int128 v2; // xmm1
  struct tagVARIANT v4; // [rsp+20h] [rbp-48h] BYREF
  struct tagVARIANT v5; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_OWORD *)&a2->vt;
  v5.pRecInfo = 0LL;
  memset(&v4, 0, sizeof(v4));
  v5.pRecInfo = a2->pRecInfo;
  *(_OWORD *)&v5.vt = v2;
  return CFolderItem::InvokeVerbEx(this, &v5, &v4);
}
