/*
 * XREFs of ?GetWindowForInputType@CompositionInputObject@@QEBAJW4CompositionInputType@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CompositionInputObject::GetWindowForInputType(unsigned __int64 *a1, int a2, _QWORD *a3)
{
  int v6; // edi
  int v7; // ebx
  unsigned __int64 v8; // rcx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  *a3 = 0LL;
  v6 = CPushLock::AcquireLockShared(a1 + 4);
  if ( v6 >= 0 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v10 = v7 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 != 1 )
            {
              *a3 = 0LL;
              v6 = -1073741811;
              goto LABEL_5;
            }
            v8 = a1[12];
          }
          else
          {
            v8 = a1[11];
          }
        }
        else
        {
          v8 = a1[10];
        }
      }
      else
      {
        v8 = a1[9];
      }
    }
    else
    {
      v8 = a1[8];
    }
    v6 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, a3);
LABEL_5:
    CPushLock::ReleaseLock((CPushLock *)(a1 + 4));
  }
  return (unsigned int)v6;
}
