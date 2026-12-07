/*
 * XREFs of ??1CPickerHostContext@@QEAA@XZ
 * Callers:
 *     ??_GCPickerHostContext@@QEAAPEAXI@Z
 * Callees:
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall CPickerHostContext::~CPickerHostContext(__int64 **this)
{
  __int64 *v2; // rdx
  void **v3; // rdi
  __int64 v4; // rax

  while ( this[2] )
  {
    v2 = *this;
    if ( !*this )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v3 = (void **)v2[2];
    v4 = *v2;
    *this = (__int64 *)*v2;
    if ( v4 )
    {
      *(_QWORD *)(v4 + 8) = 0LL;
    }
    else
    {
      this[1] = 0LL;
    }
    ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::FreeNode((__int64)this, v2);
    if ( v3 )
    {
      CHostedAppInteractivity::`scalar deleting destructor'(v3);
    }
  }
  ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::RemoveAll((__int64)this);
}
