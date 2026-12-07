/*
 * XREFs of ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     MIDL_user_allocate
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::GetId(char **this, unsigned __int16 **a2)
{
  int v4; // edi
  unsigned __int16 *v5; // rbx
  size_t v6; // rdi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp+8h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v9, (__int64)&ATL::g_strmgr);
  v4 = CAudioSessionInstanceId::ToPersistedString(this + 73, (const void **)&v9, 0);
  v5 = v9;
  if ( v4 < 0 )
  {
    goto LABEL_6;
  }
  v6 = 2LL * (*((_DWORD *)v9 - 4) + 1);
  v7 = (unsigned __int16 *)MIDL_user_allocate(v6);
  *a2 = v7;
  if ( v7 )
  {
    v4 = StringCbCopyW((char *)v7, v6, (char *)v5);
    if ( v4 >= 0 )
    {
      goto LABEL_7;
    }
    operator delete(*a2);
    *a2 = 0LL;
LABEL_6:
    AudSrvTraceLoggingErrorHelper("CAudioSession::GetId", 403, v4);
    goto LABEL_7;
  }
  v4 = -2147024882;
LABEL_7:
  ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  return (unsigned int)v4;
}
