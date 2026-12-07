/*
 * XREFs of ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     IUnknown_ResolveItem
 */

__int64 __fastcall CPublishedUsersFilesDescription::_ResolveArray(__int64 a1, __int64 a2, HDPA *a3)
{
  unsigned int v3; // edi
  int v5; // ebx
  INT_PTR v6; // rsi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, __int64 *); // r15
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *a3 )
  {
    v5 = *(_DWORD *)*a3 - 1;
    if ( v5 >= 0 )
    {
      v6 = v5;
      do
      {
        Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))DPA_GetPtr(*a3, v6);
        if ( (int)IUnknown_ResolveItem(Ptr, v8, &v10) < 0 )
        {
          DPA_DeletePtr(*a3, v5);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*Ptr)[2])(Ptr);
        }
        else if ( !v3 && !v10 )
        {
          goto LABEL_10;
        }
        v3 = 1;
LABEL_10:
        --v6;
        --v5;
      }
      while ( v5 >= 0 );
    }
  }
  return v3;
}
