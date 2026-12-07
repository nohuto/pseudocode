/*
 * XREFs of ?DoTextureUpdates@CHolographicClient@@AEAAXXZ
 * Callers:
 *     ?FrameUpdate@CHolographicClient@@UEAAJIII@Z
 * Callees:
 *     ?RemoveAt@?$DynArray@UTextureUpdate@CHolographicClient@@$0A@@@QEAAJI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0f_EventWriteTransfer
 *     McTemplateU0xxxq_EventWriteTransfer
 *     McTemplateU0xxxx_EventWriteTransfer
 */

void __fastcall CHolographicClient::DoTextureUpdates(CHolographicClient *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  __int64 v3; // r8
  unsigned int **v5; // r14
  DWORD v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // [rsp+28h] [rbp-20h]
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = *((_DWORD *)this + 62);
  v3 = ++qword_1803EA8A0;
  if ( v2 )
  {
    v5 = (unsigned int **)((char *)this + 224);
    while ( 1 )
    {
      v6 = WaitForSingleObject(*((HANDLE *)*v5 + 1), 0);
      if ( !v6 )
      {
        break;
      }
      if ( v6 == -1 )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
        {
          LODWORD(v12) = -1;
          McTemplateU0xxxq_EventWriteTransfer(
            v7,
            &EVTDESC_HOLOGRAPHICCLIENT_TEXTUREUPDATEWAITFAILED,
            qword_1803EA8A0,
            qword_1803EA8A8,
            v2,
            v12);
        }
        DynArray<CHolographicClient::TextureUpdate,0>::RemoveAt((__int64)v5);
        v2 = *((_DWORD *)this + 62);
        if ( v2 )
        {
          continue;
        }
      }
      goto LABEL_12;
    }
    ++qword_1803EA8A8;
    if ( *((_DWORD *)this + 16) )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 56LL))(
          *((_QWORD *)this + 3),
          **v5,
          *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v1));
        v1 = (unsigned int)(v1 + 1);
      }
      while ( (unsigned int)v1 < *((_DWORD *)this + 16) );
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 192LL))(
      *((_QWORD *)this + 3),
      *((_QWORD *)*v5 + 2));
    DynArray<CHolographicClient::TextureUpdate,0>::RemoveAt((__int64)v5);
LABEL_12:
    v8 = *((_QWORD *)*v5 + 3);
    QueryPerformanceCounter(&PerformanceCount);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
    {
      v11 = PerformanceCount.QuadPart - v8;
      if ( PerformanceCount.QuadPart - v8 < 0 )
      {
        v11 &= 1u;
      }
      McTemplateU0f_EventWriteTransfer(v11, v9, v10);
    }
    v3 = qword_1803EA8A0;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0xxxx_EventWriteTransfer(v3 - qword_1803EA8A8, &EVTDESC_HOLOGRAPHICCLIENT_TEXTUREUPDATECOUNT);
  }
}
