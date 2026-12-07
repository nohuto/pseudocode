/*
 * XREFs of ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_ForwardMenuMessages(
        CDefView *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        int *a7)
{
  unsigned int v7; // r10d
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( (unsigned int)(a2 - 30977) > 0x1FE )
  {
    if ( (unsigned int)(a2 - 30464) > 0x200 )
    {
      v7 = -2147467259;
      if ( a7 )
      {
        *a7 = 0;
      }
    }
    else
    {
      v7 = 0;
      if ( a7 )
      {
        *a7 = 1;
      }
      if ( (unsigned int)(a2 - 30971) > 5 )
      {
        v8 = *((_QWORD *)this + 79);
        goto LABEL_11;
      }
    }
  }
  else
  {
    v7 = 0;
    if ( a7 )
    {
      *a7 = 1;
    }
    if ( (unsigned int)(a2 - 31482) > 5 )
    {
      v8 = *((_QWORD *)this + 80);
LABEL_11:
      LODWORD(v10) = 1;
      return (unsigned int)SHForwardContextMenuMsg(v8, a3, a4, a5, (__int64)a6, v10);
    }
  }
  return v7;
}
