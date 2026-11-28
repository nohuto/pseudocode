/*
 * XREFs of ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18061D0BC
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180080A34 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180081700 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x18061C070 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18061DDF0 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180011328 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180011394 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800117D4 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180011978 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z @ 0x18061D660 (-_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x18061D7E0 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 */

__int64 __fastcall CUADBLog::RenameEntry(CUADBLog *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __m128i si128; // xmm0
  const struct FNNRW3 *v7; // r8
  int v8; // ebx
  const struct FNNRW3 *v9; // r8
  CUADBLog *v11; // [rsp+20h] [rbp-49h] BYREF
  const unsigned __int16 *v12; // [rsp+28h] [rbp-41h]
  _BYTE v13[16]; // [rsp+30h] [rbp-39h] BYREF
  __m128i v14; // [rsp+40h] [rbp-29h]
  __m128i v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-9h]
  int v17; // [rsp+68h] [rbp-1h]
  int v18; // [rsp+80h] [rbp+17h]

  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v17 = -1;
    v18 &= 0xFFFFFFF8;
    v16 = si128.m128i_i64[0];
    v14 = si128;
    v15 = si128;
    if ( (unsigned int)CUADBLog::_GetCountWithDefault(this, a2, 0, (struct CUACount *)v13) )
    {
      v8 = -2147467259;
    }
    else
    {
      v11 = this;
      v12 = a3;
      v8 = CUACount::SaveTo((CUACount *)v13, 1, v7, (struct NRWINFO *)&v11);
      if ( v8 >= 0 )
      {
        v18 |= 4u;
        v12 = a2;
        v8 = CUACount::SaveTo((CUACount *)v13, 1, v9, (struct NRWINFO *)&v11);
        if ( v8 >= 0 )
        {
          v8 = CUADBLog::_CheckRenameNMaxEntries(this, a2, a3);
          if ( v8 >= 0 )
            CUADBLog::_SaveSession(this);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  else
  {
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(this, 1LL, a2, a3);
  }
  return (unsigned int)v8;
}
