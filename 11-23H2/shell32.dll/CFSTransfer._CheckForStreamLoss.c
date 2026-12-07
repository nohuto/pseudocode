/*
 * XREFs of ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z
 * Callers:
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z
 * Callees:
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ
 *     ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z
 *     ?_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?SubStreamFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJ@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_CheckForStreamLoss(struct IShellItem **this, void *a2, void *a3)
{
  unsigned int v5; // edi
  signed int v6; // eax
  unsigned __int8 *v7; // rbx
  unsigned int v8; // r14d
  unsigned __int8 *v9; // rsi
  unsigned int v11; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int8 *v12; // [rsp+28h] [rbp-130h] BYREF
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-128h] BYREF

  CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)this);
  v5 = 0;
  if ( ((_DWORD)this[15] & 0x40000) != 0 && (*((_DWORD *)this + 31) & 0x40000) == 0 )
  {
    v12 = 0LL;
    v6 = _RetrieveStreamNames(a2, &v12, &v11);
    v5 = v6;
    v7 = v12;
    if ( v6 < 0 )
    {
      if ( v6 == -2147024637 )
      {
        v5 = 0;
      }
      else if ( v6 == -2147024895 )
      {
LABEL_15:
        v5 = CFSTransfer::SubStreamFailure((CFSTransfer *)(this + 2), this[26], 0LL, 0x8027002D);
      }
    }
    else
    {
      v8 = 0;
      v9 = v12;
      while ( v9 )
      {
        if ( (unsigned int)_IsSubStreamWarningRequired((WCHAR *)v9 + 12, v13) )
        {
          goto LABEL_15;
        }
        if ( *(_DWORD *)v9 )
        {
          v8 += *(_DWORD *)v9;
          if ( v8 > (unsigned __int64)v11 - 32 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs();
          }
          v9 = &v7[v8];
        }
        else
        {
          v9 = 0LL;
        }
      }
    }
    CTContainer_PolicyLocalMem::DestroyMem(v7);
  }
  return v5;
}
