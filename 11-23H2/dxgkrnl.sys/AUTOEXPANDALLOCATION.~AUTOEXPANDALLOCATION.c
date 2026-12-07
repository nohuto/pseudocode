/*
 * XREFs of ??1AUTOEXPANDALLOCATION@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1DXGSWAPCHAIN@@QEAA@XZ
 *     ??_GAUTOEXPANDALLOCATION@@QEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall AUTOEXPANDALLOCATION::~AUTOEXPANDALLOCATION(AUTOEXPANDALLOCATION *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)this = 0LL;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
  }
}
