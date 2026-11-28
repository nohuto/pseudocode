/*
 * XREFs of ?GetToolTip@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18061F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetToolTip(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v11; // rdx
  void *v12; // [rsp+20h] [rbp-18h]

  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                if ( v9 != 1 )
                  return 2147500033LL;
                v11 = 34594LL;
              }
              else
              {
                v11 = 34611LL;
              }
            }
            else
            {
              v11 = 34607LL;
            }
          }
          else
          {
            v11 = 34605LL;
          }
        }
        else
        {
          v11 = 34619LL;
        }
      }
      else
      {
        v11 = 34613LL;
      }
    }
    else
    {
      v11 = 34609LL;
    }
  }
  else
  {
    v11 = 34603LL;
  }
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v11,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v12,
           (char *)a3);
}
