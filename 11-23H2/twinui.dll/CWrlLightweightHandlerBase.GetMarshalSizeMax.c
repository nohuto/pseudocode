/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  __int64 *v12; // rbx
  IUnknown *v13; // rdx
  signed int StdMarshaler; // ebx
  unsigned int *v15; // rdi
  unsigned int v16; // edx
  unsigned int v17; // eax
  int v18; // edx
  __int64 v20[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v20[0] = 0LL;
  *a7 = 0;
  v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)v20,
                      &a7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v13, (void **)v12);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void *, _QWORD, void *, unsigned int, unsigned int **))(*(_QWORD *)v20[0] + 32LL))(
                     v20[0],
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     &a7);
    if ( StdMarshaler >= 0 )
    {
      v15 = (unsigned int *)&this[2];
      StdMarshaler = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void *, _QWORD, void *, unsigned int, RTL_SRWLOCK *))this->Ptr
                      + 10))(
                       this,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       this + 2);
      if ( StdMarshaler >= 0 )
      {
        v16 = *v15 + 4;
        if ( v16 < *v15 )
        {
          StdMarshaler = -2147024362;
        }
        else
        {
          v17 = v16 + (_DWORD)a7;
          v18 = -1;
          if ( v17 >= (unsigned int)a7 )
          {
            v18 = v17;
          }
          StdMarshaler = v17 < (unsigned int)a7 ? 0x80070216 : 0;
          *v7 = v18;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v20);
  return (unsigned int)StdMarshaler;
}
