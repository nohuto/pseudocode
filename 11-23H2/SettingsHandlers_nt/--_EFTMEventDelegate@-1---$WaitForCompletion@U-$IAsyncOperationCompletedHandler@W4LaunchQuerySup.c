/*
 * XREFs of ??_EFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAAPEAXI@Z @ 0x1801DB620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1FTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAA@XZ @ 0x1801DB450 (--1FTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCompletedHandler@W4LaunchQuerySupp.c)
 */

void *__fastcall `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchQuerySupportStatus>,Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchQuerySupportStatus>>'::`2'::FTMEventDelegate::`vector deleting destructor'(
        void *Block,
        char a2)
{
  `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchQuerySupportStatus>,Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchQuerySupportStatus>>'::`2'::FTMEventDelegate::~FTMEventDelegate((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
