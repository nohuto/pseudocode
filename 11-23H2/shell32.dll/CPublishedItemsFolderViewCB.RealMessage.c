/*
 * XREFs of ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 */

__int64 __fastcall CPublishedItemsFolderViewCB::RealMessage(
        CPublishedItemsFolderViewCB *this,
        __int64 a2,
        __int64 a3,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a4)
{
  _WORD *v5; // rcx
  __int64 v6; // rdx
  __int16 v7; // ax
  _WORD *v8; // rax

  if ( !*((_BYTE *)this + 88) )
  {
    return 2147500037LL;
  }
  if ( (_DWORD)a2 != 63 )
  {
    if ( (_DWORD)a2 == 84 )
    {
      return CPublishedItemsFolderViewCB::_OnGetWebViewTasks((struct IUnknown **)this, a2, a4);
    }
    return 2147500037LL;
  }
  v5 = (_WORD *)((char *)a4 + 520);
  v6 = 260LL;
  do
  {
    if ( v6 == -2147483386 )
    {
      break;
    }
    v7 = *(_WORD *)((char *)v5
                  + (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe"
                  - ((char *)a4
                   + 520));
    if ( !v7 )
    {
      break;
    }
    *v5++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v5 - 1;
  if ( v6 )
  {
    v8 = v5;
  }
  *v8 = 0;
  return v6 == 0 ? 0x8007007A : 0;
}
