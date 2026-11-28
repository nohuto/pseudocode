/*
 * XREFs of ?GetToolTip@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18003B000
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetToolTip(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  unsigned int v6; // edx
  int v8; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v3 = -2147418113;
  v4 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return v3;
      v6 = 37395;
    }
    else
    {
      v6 = 37385;
    }
  }
  else
  {
    v6 = 37393;
  }
  return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                         g_hinst,
                         v6,
                         (unsigned __int16)a3,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                         v8,
                         (char *)a3);
}
