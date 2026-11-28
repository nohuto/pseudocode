/*
 * XREFs of ??$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AEAPEAUIItem@@@Z @ 0x180364174
 * Callers:
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036B6C4 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180364780 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6.c)
 */

__int64 *__fastcall DefViewTelemetry::DVDropTargetDragEnter<unsigned long &,int,unsigned long &,long &,long &,IItem * &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        __int64 *a6)
{
  __int64 *result; // rax
  int v11; // r8d
  _DWORD *v12; // r10
  int v13; // ecx
  int v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+54h] [rbp-1Ch] BYREF
  int v16; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+5Ch] [rbp-14h] BYREF
  int v18; // [rsp+60h] [rbp-10h] BYREF
  __int64 v19; // [rsp+68h] [rbp-8h] BYREF

  result = wil::details::static_lazy<FileExplorerLogging>::get(
             (__int64)a1,
             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)result[1];
  if ( *v12 > 5u )
  {
    v19 = *a6;
    v13 = *a5;
    v15 = *a4;
    v16 = *a3;
    v17 = *a2;
    v18 = *a1;
    v14 = v13;
    return (__int64 *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                        (_DWORD)v12,
                        (unsigned int)&unk_180756978,
                        v11,
                        v19,
                        (__int64)&v18,
                        (__int64)&v17,
                        (__int64)&v16,
                        (__int64)&v15,
                        (__int64)&v14,
                        (__int64)&v19);
  }
  return result;
}
