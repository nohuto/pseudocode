/*
 * XREFs of ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CAutoplayHandlerList::GetIndex(CAutoplayHandlerList *this, const unsigned __int16 *a2, int *a3)
{
  int *v4; // rax
  int v7; // esi
  int v8; // ebx
  PVOID Ptr; // rax
  int v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = -1;
  v4 = (int *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v7 = *v4;
    v8 = 0;
    if ( *v4 > 0 )
    {
      while ( 1 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 2), v8);
        if ( Ptr )
        {
          (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 152LL))(Ptr, a2, &v11);
          if ( !v11 )
          {
            break;
          }
        }
        if ( ++v8 >= v7 )
        {
          return (*a3 >> 31) & 0x80070490;
        }
      }
      *a3 = v8;
    }
  }
  return (*a3 >> 31) & 0x80070490;
}
