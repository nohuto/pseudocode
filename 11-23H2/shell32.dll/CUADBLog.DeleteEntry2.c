/*
 * XREFs of ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 * Callees:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z
 *     ?_SaveSession@CUADBLog@@IEAAJXZ
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z
 *     ?RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CUADBLog::DeleteEntry2(CUADBLog *this, char *a2, int a3)
{
  __m128i si128; // xmm0
  int CountWithDefault; // eax
  int v8; // edi
  const struct FNNRW3 *v9; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[12]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-C4h]
  __m128i v14; // [rsp+40h] [rbp-C0h]
  __m128i v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+74h] [rbp-8Ch]
  int v19; // [rsp+80h] [rbp-80h]
  _DWORD v20[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v21[266]; // [rsp+9Ch] [rbp-64h] BYREF

  if ( !(unsigned int)CUADBLog::_TryLockShort(this) )
  {
    return (unsigned int)CUADBLog::_QueueDeleteOrRename((__int64)this, a3 != 0 ? 2 : 0, a2, 0LL);
  }
  memset_0(v12, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v17 = -1;
  v19 &= 0xFFFFFFF8;
  v16 = si128.m128i_i64[0];
  v14 = si128;
  v15 = si128;
  CountWithDefault = CUADBLog::_GetCountWithDefault(this, (const unsigned __int16 *)a2, a3, (struct CUACount *)v12);
  v8 = CountWithDefault;
  if ( CountWithDefault >= 0 )
  {
    if ( a3 )
    {
      v18 = 1;
      goto LABEL_7;
    }
    if ( !CountWithDefault )
    {
      v19 |= 4u;
LABEL_7:
      v20[0] = CUACount::GetCount((__int64)v12, 0);
      v20[1] = CUACount::GetCount((__int64)v12, 1);
      v20[2] = v13;
      v8 = StringCchCopyW((char *)v21, 260LL, a2);
      if ( v8 >= 0 )
      {
        CUASession::RemoveValues((CUADBLog *)((char *)this + 1224), (const struct SNMaxEntry *)v20);
        v11[0] = this;
        v11[1] = a2;
        v8 = CUACount::SaveTo((CUACount *)v12, 1, v9, (struct NRWINFO *)v11);
        if ( v8 >= 0 )
        {
          CUADBLog::_SaveSession(this);
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v8;
}
