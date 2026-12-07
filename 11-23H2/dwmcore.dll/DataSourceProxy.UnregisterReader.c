/*
 * XREFs of ?UnregisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 * Callers:
 *     ?UnregisterReaderForDataSource@DataProviderManager@@QEAAJ_K0PEAVCDataSourceReader@@@Z
 * Callees:
 *     ??$GetUniqueId@VDataSourceProxy@@@DataProviderHelper@@YA_KPEAVDataSourceProxy@@@Z
 *     ?Create@?$CWeakReference@VCResource@@@@SAJPEAVCResource@@PEAPEAV1@@Z
 *     ?ReaderUnregistered@DataProviderProxy@@QEAAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 */

__int64 __fastcall DataSourceProxy::UnregisterReader(DataSourceProxy *this, struct CDataSourceReader *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  struct CWeakResourceReference *v5; // rsi
  _QWORD *v6; // rbp
  DataProviderProxy *v7; // rbx
  struct CWeakResourceReference *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( ((*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
    v9 = 0LL;
    CWeakReference<CResource>::Create(a2, &v9);
    v3 = (_QWORD *)*((_QWORD *)this + 26);
    v4 = (_QWORD *)*((_QWORD *)this + 25);
    v5 = v9;
    if ( v4 != v3 )
    {
      while ( 1 )
      {
        v6 = v4 + 1;
        if ( (struct CWeakResourceReference *)*v4 == v9 )
        {
          break;
        }
        ++v4;
        if ( v6 == v3 )
        {
          goto LABEL_7;
        }
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
      memmove_0(v4, v4 + 1, *((_QWORD *)this + 26) - (_QWORD)v6);
      *((_QWORD *)this + 26) -= 8LL;
      v7 = (DataProviderProxy *)*((_QWORD *)this + 24);
      DataProviderHelper::GetUniqueId<DataSourceProxy>((__int64)this);
      DataProviderProxy::ReaderUnregistered(v7);
    }
LABEL_7:
    (*(void (__fastcall **)(struct CWeakResourceReference *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return 0LL;
}
