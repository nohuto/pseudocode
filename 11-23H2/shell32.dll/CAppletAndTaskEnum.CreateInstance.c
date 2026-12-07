/*
 * XREFs of ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumObjects@CTasksFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z
 *     ?Release@CEnumIDListBase@@UEAAKXZ
 */

__int64 __fastcall CAppletAndTaskEnum::CreateInstance(
        unsigned int a1,
        const unsigned __int16 *a2,
        struct ICondition *a3,
        const struct _GUID *a4,
        void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  int v10; // edi

  *ppv = 0LL;
  v8 = operator new(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    *((_DWORD *)v8 + 12) = 0;
    v8[7] = 0LL;
    v8[8] = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    *v8 = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
    v8[2] = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
    *((_BYTE *)v8 + 72) = 0;
    v8[10] = 0LL;
    v10 = CAppletAndTaskEnum::Init((char **)v8, a1, a2, a3);
    if ( v10 >= 0 )
    {
      v10 = QISearch(v9, &`CEnumIDListBase::QueryInterface'::`2'::qit, &GUID_000214f2_0000_0000_c000_000000000046, ppv);
    }
    CEnumIDListBase::Release((CEnumIDListBase *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
