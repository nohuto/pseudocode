/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_scalar_deleting_destructor_ @ 0x1802AC490
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180013CD4 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180092C20 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_scalar_deleting_destructor_(
        CRunnableTask *this,
        char a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v2 + 24));
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)(v2 + 16));
    operator delete((void *)v2);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
