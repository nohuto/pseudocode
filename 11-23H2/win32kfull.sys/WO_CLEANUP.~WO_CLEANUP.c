/*
 * XREFs of ??1WO_CLEANUP@@QEAA@XZ
 * Callers:
 *     EngCreateWnd
 * Callees:
 *     <none>
 */

void __fastcall WO_CLEANUP::~WO_CLEANUP(WO_CLEANUP *this)
{
  _DWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  if ( !*(_DWORD *)this )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      *v2 = 0;
      Win32FreePool(*((void **)this + 1));
    }
    v3 = *((_QWORD *)this + 2);
    if ( v3 )
    {
      *(_DWORD *)(v3 + 152) = 0;
      Win32FreePool(*((void **)this + 2));
    }
    v4 = *((_QWORD *)this + 3);
    if ( v4 )
    {
      *(_DWORD *)(v4 + 152) = 0;
      Win32FreePool(*((void **)this + 3));
    }
    if ( *((_QWORD *)this + 4) )
    {
      REGION::vDeleteREGION();
    }
    if ( *((_QWORD *)this + 5) )
    {
      REGION::vDeleteREGION();
    }
    if ( *((_QWORD *)this + 6) )
    {
      REGION::vDeleteREGION();
    }
    if ( *((_QWORD *)this + 7) )
    {
      GreDeleteSemaphore();
    }
  }
}
