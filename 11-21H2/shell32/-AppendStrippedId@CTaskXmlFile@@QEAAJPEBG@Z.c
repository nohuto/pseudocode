/*
 * XREFs of ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800FB294
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800FAEE0 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CTaskXmlFile::AppendStrippedId(HDPA *this, char *a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v4; // ebx
  size_t v6; // rsi
  int v7; // eax
  unsigned __int64 v8; // r9
  void *v9; // rdi
  void *p; // [rsp+40h] [rbp-28h] BYREF

  v2 = -1LL;
  v4 = 0;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  v6 = v2 + 1;
  if ( v2 + 1 >= v2 && (p = 0LL, is_mul_ok(v6, 2uLL)) )
  {
    v7 = CTCoAllocPolicy::Alloc(this, (v6 * (unsigned __int128)2uLL) >> 64, 2 * v6, &p);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    else
    {
      v8 = v2;
      v9 = p;
      StringCchCopyNExW((STRSAFE_LPWSTR)p, v6, a2, v8, 0LL, 0LL, 0x300u);
      if ( DPA_InsertPtr(this[68], 0x7FFFFFFF, v9) == -1 )
      {
        v4 = -2147024882;
        CoTaskMemFree(v9);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v4;
}
