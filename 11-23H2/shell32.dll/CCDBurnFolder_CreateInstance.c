/*
 * XREFs of CCDBurnFolder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CMergedFolder@@UEAAKXZ
 */

__int64 __fastcall CCDBurnFolder_CreateInstance(__int64 a1, struct _GUID *a2, void **a3)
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
