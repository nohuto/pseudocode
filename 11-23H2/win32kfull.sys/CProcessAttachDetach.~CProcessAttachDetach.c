/*
 * XREFs of ??1CProcessAttachDetach@@QEAA@XZ
 * Callers:
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 *     xxxSetWindowLong
 * Callees:
 *     <none>
 */

void __fastcall CProcessAttachDetach::~CProcessAttachDetach(CProcessAttachDetach *this)
{
  if ( *(_BYTE *)this )
  {
    KeDetachProcess();
  }
}
