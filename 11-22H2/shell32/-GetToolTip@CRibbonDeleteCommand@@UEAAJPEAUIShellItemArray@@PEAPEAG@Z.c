/*
 * XREFs of ?GetToolTip@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18006AF50
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetToolTip(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  __int64 v5; // rdx
  int v7; // edx
  void *v8; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v3 = -2147418113;
  v4 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return v3;
      v5 = 37395LL;
    }
    else
    {
      v5 = 37385LL;
    }
  }
  else
  {
    v5 = 37393LL;
  }
  return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                         g_hinst,
                         v5,
                         (unsigned __int16)a3,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                         v8,
                         (char *)a3);
}
