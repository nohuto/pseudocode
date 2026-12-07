/*
 * XREFs of ??$SetCommentHelper@$$CBUtagMILCMD_ANIMATIONLOGGINGMANAGER_SETCOMPOSITORCOMMENT@@@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBUtagMILCMD_ANIMATIONLOGGINGMANAGER_SETCOMPOSITORCOMMENT@@PEBXI@Z
 * Callers:
 *     ?ProcessSetCompositorComment@CAnimationLoggingManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATIONLOGGINGMANAGER_SETCOMPOSITORCOMMENT@@PEBXI@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall SetCommentHelper<tagMILCMD_ANIMATIONLOGGINGMANAGER_SETCOMPOSITORCOMMENT const>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        unsigned int a4)
{
  _WORD *v5; // rax
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  _BYTE v10[32]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a1;
  if ( a1[3] >= 8uLL )
  {
    v5 = (_WORD *)*a1;
  }
  a1[2] = 0LL;
  *v5 = 0;
  if ( !a3 )
  {
    return 0LL;
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( v6 )
  {
    if ( v6 <= a4 >> 1 )
    {
      v7 = v6 - 1;
      if ( !*((_WORD *)a3 + v7) )
      {
        v8 = std::wstring::wstring((__int64)v10, a3, (unsigned int)v7);
        if ( a1 != (_QWORD *)v8 )
        {
          std::wstring::_Tidy_deallocate((__int64)a1);
          *(_OWORD *)a1 = *(_OWORD *)v8;
          *((_OWORD *)a1 + 1) = *(_OWORD *)(v8 + 16);
          *(_QWORD *)(v8 + 16) = 0LL;
          *(_QWORD *)(v8 + 24) = 7LL;
          *(_WORD *)v8 = 0;
        }
        std::wstring::_Tidy_deallocate((__int64)v10);
        return 0LL;
      }
    }
  }
  return 2147942487LL;
}
