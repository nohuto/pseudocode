/*
 * XREFs of CCDBurnFolder_CreateInstance @ 0x1801C2C80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2950 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1801C29D0 (-Release@CMergedFolder@@UEAAKXZ.c)
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x18044CB78 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 */

__int64 __fastcall CCDBurnFolder_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CCDBurnFolder *v6; // rax
  CCDBurnFolder *v7; // rax
  CMergedFolder *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CCDBurnFolder *)operator new(0xD8uLL);
  if ( v6 )
  {
    v7 = CCDBurnFolder::CCDBurnFolder(v6, 0LL);
    v8 = v7;
    if ( v7 )
    {
      Interface = CCDBurnFolder::QueryInterface(v7, a2, a3);
      CMergedFolder::Release(v8);
    }
  }
  return Interface;
}
