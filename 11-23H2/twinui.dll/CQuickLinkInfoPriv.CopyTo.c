/*
 * XREFs of ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z
 * Callers:
 *     ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z
 * Callees:
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z
 *     ?FreeStringArray@@YAXKPEAPEAG@Z
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z
 *     memset_0
 */

__int64 __fastcall CQuickLinkInfoPriv::CopyTo(CQuickLinkInfoPriv *this, struct QUICK_LINK_INFO_PRIV *a2)
{
  int v4; // ebx
  void *v5; // rcx
  void *v6; // rcx

  memset_0(a2, 0, 0x58uLL);
  v4 = ReplaceString(*((const unsigned __int16 **)this + 1), 255, (unsigned __int16 **)a2);
  if ( v4 >= 0 )
  {
    v4 = ReplaceString(*((const unsigned __int16 **)this + 2), 255, (unsigned __int16 **)a2 + 1);
    if ( v4 >= 0 )
    {
      v4 = ReplaceString(*((const unsigned __int16 **)this + 6), 255, (unsigned __int16 **)a2 + 5);
      if ( v4 >= 0 )
      {
        v4 = ReplaceString(*((const unsigned __int16 **)this + 4), 1024, (unsigned __int16 **)a2 + 3);
        if ( v4 >= 0 )
        {
          v4 = ReplaceString(*((const unsigned __int16 **)this + 3), 255, (unsigned __int16 **)a2 + 2);
          if ( v4 >= 0 )
          {
            v4 = ReplaceString(*((const unsigned __int16 **)this + 5), 255, (unsigned __int16 **)a2 + 4);
            if ( v4 >= 0 )
            {
              v4 = ReplaceString(*((const unsigned __int16 **)this + 7), 255, (unsigned __int16 **)a2 + 6);
              if ( v4 >= 0 )
              {
                FreeStringArray(*((_DWORD *)a2 + 14), *((LPVOID **)a2 + 8));
                v5 = (void *)*((unsigned int *)this + 16);
                if ( !(_DWORD)v5
                  || (v4 = CopyStringArray(
                             v5,
                             *((unsigned __int16 ***)this + 9),
                             (unsigned __int16 ***)a2 + 8,
                             (unsigned int *)a2 + 14),
                      v4 >= 0) )
                {
                  FreeStringArray(*((_DWORD *)a2 + 15), *((LPVOID **)a2 + 9));
                  v6 = (void *)*((unsigned int *)this + 17);
                  if ( !(_DWORD)v6
                    || (v4 = CopyStringArray(
                               v6,
                               *((unsigned __int16 ***)this + 10),
                               (unsigned __int16 ***)a2 + 9,
                               (unsigned int *)a2 + 15),
                        v4 >= 0) )
                  {
                    *((_DWORD *)a2 + 20) = *((_DWORD *)this + 22);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
