/*
 * XREFs of ??$DVDropTargetDrop@AEBKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEBKAEAK1AEAJ2AEAPEAUIItem@@@Z
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 */

int __fastcall DefViewTelemetry::DVDropTargetDrop<unsigned long const &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
        int *a1,
        int *a2,
        int *a3,
        struct _POINTL *a4,
        int *a5,
        __int64 *a6)
{
  __int64 *v10; // rax
  __int64 v11; // r8
  _DWORD *v12; // r10
  int v13; // ecx
  int v15; // [rsp+50h] [rbp-20h] BYREF
  LONG x; // [rsp+54h] [rbp-1Ch] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF
  int v19; // [rsp+60h] [rbp-10h] BYREF
  __int64 v20; // [rsp+68h] [rbp-8h] BYREF

  v10 = wil::details::static_lazy<FileExplorerLogging>::get(
          (__int64)a1,
          _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)v10[1];
  if ( *v12 > 5u )
  {
    v20 = *a6;
    v13 = *a5;
    x = a4->x;
    v17 = *a3;
    v18 = *a2;
    v19 = *a1;
    v15 = v13;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     (__int64)v12,
                     byte_180756E53,
                     v11,
                     v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&x,
                     (__int64)&v15,
                     (__int64)&v20);
  }
  return (int)v10;
}
