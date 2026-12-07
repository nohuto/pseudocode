/*
 * XREFs of ?GetInstanceId@CAudioSession@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     MIDL_user_allocate
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::GetInstanceId(CAudioSession *this, unsigned __int16 **a2)
{
  int v4; // edi
  unsigned __int16 *v5; // rbx
  size_t v6; // rdi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v9; // [rsp+30h] [rbp+8h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v9, (__int64)&ATL::g_strmgr);
  v4 = CAudioSessionInstanceId::ToString((__int64)this + 584, (const void **)&v9);
  v5 = v9;
  if ( v4 < 0 )
  {
    goto LABEL_7;
  }
  v6 = 2LL * (*((_DWORD *)v9 - 4) + 1);
  v7 = (unsigned __int16 *)MIDL_user_allocate(v6);
  *a2 = v7;
  if ( !v7 )
  {
    v4 = -2147024882;
LABEL_7:
    AudSrvTraceLoggingErrorHelper("CAudioSession::GetInstanceId", 355, v4);
    goto LABEL_4;
  }
  v4 = StringCbCopyW((char *)v7, v6, (char *)v5);
  if ( v4 < 0 )
  {
    operator delete(*a2);
    *a2 = 0LL;
    goto LABEL_7;
  }
LABEL_4:
  ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  return (unsigned int)v4;
}
