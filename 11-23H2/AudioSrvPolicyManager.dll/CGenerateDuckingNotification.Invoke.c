/*
 * XREFs of ?Invoke@CGenerateDuckingNotification@@UEAAJVCDuckingNotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDuckingNotification@@QEAA@XZ
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     WPP_SF_d
 *     WPP_SF_i
 *     WPP_SF_id
 *     WPP_SF_SSd
 */

__int64 __fastcall CGenerateDuckingNotification::Invoke(__int64 a1, volatile int *a2, __int64 a3)
{
  char v4; // cl
  int MediaEvent; // esi
  CDuckingNotification *v6; // rbx
  __int64 v7; // rax
  const wchar_t *v8; // rcx
  PVOID *v9; // rcx
  const wchar_t *v10; // rax
  bool v12; // di
  int v13; // eax
  PVOID *v14; // rcx

  v4 = *(_BYTE *)(a1 + 25);
  MediaEvent = 0;
  v6 = (CDuckingNotification *)a2;
  if ( *(_BYTE *)(a1 + 24) )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v4 )
    {
      if ( v7 )
      {
        v8 = (const wchar_t *)(a2 + 4);
        if ( *((_QWORD *)a2 + 5) >= 8uLL )
        {
          v8 = *(const wchar_t **)v8;
        }
        if ( !_wcsicoll(v8, *(const wchar_t **)(a1 + 16)) )
        {
          if ( *((_QWORD *)v6 + 4) )
          {
            ++*(_DWORD *)(*((_QWORD *)v6 + 6) + 16LL);
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_id(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xEu,
                a3,
                *(_QWORD *)v6,
                *(_DWORD *)(*((_QWORD *)v6 + 6) + 16LL));
            }
          }
          goto LABEL_42;
        }
      }
      v9 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      a2 += 8;
      v12 = !v7 && !*(_QWORD *)a2;
      v9 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_id(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, a3, *(_QWORD *)v6, *(_QWORD *)a2 == 0LL);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v12 )
      {
        goto LABEL_42;
      }
    }
  }
  else if ( v4 )
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_id(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, a3, *(_QWORD *)a2, *(_DWORD *)(*((_QWORD *)a2 + 6) + 16LL));
      v9 = (PVOID *)WPP_GLOBAL_Control;
    }
    a2 = (volatile int *)*((_QWORD *)v6 + 6);
    v13 = *((_DWORD *)a2 + 4);
    if ( v13 )
    {
      *((_DWORD *)a2 + 4) = v13 - 1;
LABEL_42:
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL) = *(_QWORD *)v6;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, a3, *(_QWORD *)v6);
      }
      MediaEvent = GenerateMediaEvent(*(_QWORD *)(a1 + 8), *((unsigned int *)v6 + 2));
      if ( MediaEvent )
      {
        v14 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            &WPP_53f29f244fa932abd536e394721a76e7_Traceguids,
            *((_DWORD *)v6 + 2));
          v14 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( MediaEvent < 0 )
        {
          if ( v14 != &WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x8000000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
          {
            WPP_SF_d((TRACEHANDLE)v14[2], 0x16u, &WPP_53f29f244fa932abd536e394721a76e7_Traceguids, MediaEvent);
          }
          AudPolicyLogError("CGenerateDuckingNotification::Invoke", 611, MediaEvent);
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          &WPP_53f29f244fa932abd536e394721a76e7_Traceguids,
          *((_DWORD *)v6 + 2));
      }
      goto LABEL_19;
    }
  }
  else
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, a3, *(_QWORD *)a2);
      v9 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( !*((_QWORD *)v6 + 4) )
    {
      goto LABEL_42;
    }
  }
  if ( v9 != &WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x8000000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
  {
    v10 = (const wchar_t *)((char *)v6 + 16);
    if ( *((_QWORD *)v6 + 5) >= 8uLL )
    {
      v10 = *(const wchar_t **)v10;
    }
    WPP_SF_SSd(
      (TRACEHANDLE)v9[2],
      0x15u,
      &WPP_53f29f244fa932abd536e394721a76e7_Traceguids,
      *(const wchar_t **)(a1 + 16),
      v10,
      *((_DWORD *)v6 + 2));
  }
LABEL_19:
  CDuckingNotification::~CDuckingNotification(v6, a2);
  return (unsigned int)MediaEvent;
}
