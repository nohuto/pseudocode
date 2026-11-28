/*
 * XREFs of ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x1803B90A8
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803BA634 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::IsDuplicateCommand(
        CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v3; // ebx
  int *v6; // rax
  int v8; // edi
  int v9; // ebp
  unsigned int v10; // esi
  PVOID Ptr; // rax
  int v13; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = (int *)*((_QWORD *)this + 2);
  v8 = 0;
  if ( v6 )
  {
    v9 = *v6;
    v10 = 0;
    if ( *v6 > 0 )
    {
      v8 = 1;
      while ( 1 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 2), v10);
        if ( Ptr )
        {
          (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 168LL))(Ptr, a2, &v13);
          if ( !v13 )
            break;
        }
        if ( (int)++v10 >= v9 )
        {
          v8 = *a3;
          goto LABEL_8;
        }
      }
      *a3 = 1;
    }
  }
LABEL_8:
  LOBYTE(v3) = v8 == 0;
  return v3;
}
