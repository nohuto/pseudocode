/*
 * XREFs of CempGetTokenHostInfo
 * Callers:
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     HamRpcSrvCloseDesktopBridgeActivity
 *     HamRpcSrvCreateAutoRestartActivityForDesktopBridge
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

int __fastcall CempGetTokenHostInfo(HANDLE TokenHandle, char *a2)
{
  int result; // eax
  void **Heap; // r14
  int InformationToken; // ebx
  void *v7; // rbx
  ULONG v8; // eax
  unsigned __int64 v9; // rdi
  int v10; // esi
  int v11; // r15d
  __int64 v12; // rdx
  _WORD *v13; // rax
  __int16 v14; // cx
  ULONG TokenInformationLength[2]; // [rsp+30h] [rbp-278h] BYREF
  int v16; // [rsp+38h] [rbp-270h] BYREF
  _BYTE v17[464]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE SourceSid[68]; // [rsp+210h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+254h] [rbp-54h] BYREF
  int v20; // [rsp+258h] [rbp-50h]
  unsigned __int64 HostId; // [rsp+260h] [rbp-48h] BYREF

  memset_0(v17, 0, 0x228uLL);
  TokenInformationLength[1] = 464;
  result = PsmGetKeyFromToken((__int64)TokenHandle, (__int64)v17);
  if ( result >= 0 )
  {
    result = NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, TokenInformationLength);
    if ( (int)(result + 0x80000000) < 0 || result == -1073741789 )
    {
      Heap = (void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength[0]);
      if ( Heap )
      {
        InformationToken = NtQueryInformationToken(
                             TokenHandle,
                             TokenUser,
                             Heap,
                             TokenInformationLength[0],
                             TokenInformationLength);
        if ( InformationToken >= 0 )
        {
          v7 = *Heap;
          memset_0(SourceSid, 0, sizeof(SourceSid));
          v8 = RtlLengthSid(v7);
          memcpy_0(SourceSid, v7, v8);
          InformationToken = NtQueryInformationToken(
                               TokenHandle,
                               TokenSessionId,
                               &TokenInformation,
                               4u,
                               TokenInformationLength);
          if ( InformationToken >= 0 )
          {
            InformationToken = PsmQueryBackgroundActivationType((__int64)TokenHandle, (__int64)&v16);
            if ( InformationToken >= 0 )
            {
              v20 = 1 << v16;
              InformationToken = RtlQueryTokenHostIdAsUlong64(TokenHandle, &HostId);
              if ( InformationToken >= 0 )
              {
                v9 = HostId;
                v10 = v20;
                v11 = TokenInformation;
                memset_0(a2, 0, 0x228uLL);
                v12 = 232LL;
                v13 = a2;
                while ( v12 != -2147483414 )
                {
                  v14 = *(_WORD *)((char *)v13 + v17 - a2);
                  if ( !v14 )
                  {
                    break;
                  }
                  *v13++ = v14;
                  if ( !--v12 )
                  {
                    --v13;
                    break;
                  }
                }
                InformationToken = 0;
                *v13 = 0;
                RtlCopySid(0x44u, a2 + 464, SourceSid);
                *((_DWORD *)a2 + 133) = v11;
                *((_DWORD *)a2 + 134) = v10;
                *((_QWORD *)a2 + 68) = v9;
              }
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        return InformationToken;
      }
      else
      {
        return -1073741801;
      }
    }
  }
  return result;
}
