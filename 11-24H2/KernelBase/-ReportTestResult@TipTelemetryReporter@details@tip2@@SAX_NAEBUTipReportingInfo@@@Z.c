/*
 * XREFs of ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18011C7F0
 * Callers:
 *     TestReport @ 0x18011D6C0 (TestReport.c)
 * Callees:
 *     ??$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z @ 0x180169AD0 (--$ReportTestResult@$04$03@TestInProductionTelemetry@details@tip2@@SAXAEBUTipReportingInfo@@@Z.c)
 */

void __fastcall tip2::details::TipTelemetryReporter::ReportTestResult(char a1, const struct TipReportingInfo *a2)
{
  char v2; // r8
  bool v3; // al
  bool v4; // zf
  _DWORD *v5; // rax
  int v6; // r9d
  int v7; // eax
  char v8; // al
  char v9; // al
  int v10; // r8d
  char v11; // al

  if ( a1 )
  {
    v2 = 1;
    v3 = ((*((_BYTE *)a2 + 40) - 1) & 0xFC) == 0 && *((_BYTE *)a2 + 40) != 3;
    v4 = !v3;
    v5 = (_DWORD *)((char *)a2 + 16);
    if ( (v4 || (*v5 & 0x108) != 0) && (*((_BYTE *)a2 + 40) != 3 || (*(_BYTE *)v5 & 0x82) != 0) )
      v2 = 0;
    v6 = *v5;
    v7 = *v5 & 0x100800;
    if ( v2 )
    {
      v4 = v7 == 0;
      v8 = *((_BYTE *)a2 + 40);
      if ( v4 )
      {
        if ( (v6 & 0x1000) != 0 )
        {
          if ( (v6 & 0x2000) != 0 )
          {
            if ( v8 == 3 )
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177675>(a2);
            }
            else if ( v8 == 2 )
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177674>(a2);
            }
            else
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177674>(a2);
            }
          }
          else if ( v8 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177667>(a2);
          }
          else if ( v8 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177666>(a2);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177666>(a2);
          }
        }
        else if ( (v6 & 0x2000) != 0 )
        {
          if ( v8 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177673>(a2);
          }
          else if ( v8 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177672>(a2);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177672>(a2);
          }
        }
        else if ( v8 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177665>(a2);
        }
        else if ( v8 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177664>(a2);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177664>(a2);
        }
      }
      else if ( (v6 & 0x2000) != 0 )
      {
        if ( v8 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177677>(a2);
        }
        else if ( v8 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177676>(a2);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177676>(a2);
        }
      }
      else if ( v8 == 3 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<2,70368744177669>(a2);
      }
      else if ( v8 == 2 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<3,70368744177668>(a2);
      }
      else
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<5,70368744177668>(a2);
      }
    }
    else
    {
      v4 = v7 == 0;
      v9 = *((_BYTE *)a2 + 40);
      if ( v4 )
      {
        if ( (v6 & 0x1000) != 0 )
        {
          if ( (v6 & 0x2000) != 0 )
          {
            if ( v9 == 3 )
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088843>(a2);
            }
            else if ( v9 == 2 )
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088842>(a2);
            }
            else
            {
              tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088842>(a2);
            }
          }
          else if ( v9 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088835>(a2);
          }
          else if ( v9 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088834>(a2);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088834>(a2);
          }
        }
        else if ( (v6 & 0x2000) != 0 )
        {
          if ( v9 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088841>(a2);
          }
          else if ( v9 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088840>(a2);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088840>(a2);
          }
        }
        else if ( v9 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088833>(a2);
        }
        else if ( v9 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088832>(a2);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088832>((__int64)a2);
        }
      }
      else if ( (v6 & 0x2000) != 0 )
      {
        if ( v9 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088845>(a2);
        }
        else if ( v9 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088844>(a2);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088844>(a2);
        }
      }
      else if ( v9 == 3 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<2,35184372088837>(a2);
      }
      else if ( v9 == 2 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<3,35184372088836>(a2);
      }
      else
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<5,35184372088836>(a2);
      }
    }
  }
  else
  {
    v10 = *((_DWORD *)a2 + 4);
    if ( (v10 & 0x800) == 0 )
    {
      v11 = *((_BYTE *)a2 + 40);
      if ( (v10 & 0x100800) != 0 )
      {
        if ( (v10 & 0x2000) != 0 )
        {
          if ( v11 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,13>(a2);
          }
          else if ( v11 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,12>(a2);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,12>(a2);
          }
        }
        else if ( v11 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,5>(a2);
        }
        else if ( v11 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,4>(a2);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,4>(a2);
        }
      }
      else if ( (v10 & 0x1000) != 0 )
      {
        if ( (v10 & 0x2000) != 0 )
        {
          if ( v11 == 3 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<2,11>(a2);
          }
          else if ( v11 == 2 )
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<3,10>(a2);
          }
          else
          {
            tip2::details::TestInProductionTelemetry::ReportTestResult<5,10>(a2);
          }
        }
        else if ( v11 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,3>(a2);
        }
        else if ( v11 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,2>(a2);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,2>(a2);
        }
      }
      else if ( (v10 & 0x2000) != 0 )
      {
        if ( v11 == 3 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<2,9>(a2);
        }
        else if ( v11 == 2 )
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<3,8>(a2);
        }
        else
        {
          tip2::details::TestInProductionTelemetry::ReportTestResult<5,8>(a2);
        }
      }
      else if ( v11 == 3 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<2,1>(a2);
      }
      else if ( v11 == 2 )
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<3,0>(a2);
      }
      else
      {
        tip2::details::TestInProductionTelemetry::ReportTestResult<5,0>((__int64)a2);
      }
    }
  }
}
